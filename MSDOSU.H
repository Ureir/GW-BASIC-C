/***
 * @file MSDOS.H
 * @author Tom Corbett
 * @date 1982
 * @note Translated in C language by Ureir, October 25 2025
 * Original comments and code left in comments.
 */
/*
; [ This translation created 12-Jan-83 by Version 4.3 ]

	SUBTTL    MSDOSU - MS-DOS Constants and Data-Structure Definitions

COMMENT	*

--------- --- ---- -- ---------
COPYRIGHT (C) 1982 BY MICROSOFT
--------- --- ---- -- ---------

	Programmer: Tom Corbett,  Microsoft Inc.

	*

CALLOS	MACRO	FUNC
IFNB	<FUNC>
	MOV	AH,LOW OFFSET FUNC
ENDIF
	INT	33D		;MSDOS system call
ENDM
*/
extern CALLOS(unsigned short FUNC);

/*
ROFFST	MACRO	NAME,SIZE	;define record macro
	NAME=_OFFST
	_OFFST=_OFFST+SIZE
ENDM


; MSDOS System Call codes
;
*/
#define	C_PRTO	5		// Printer output
#define	C_DCIO	6		// Direct console I/O
#define	C_REST	13		// INITIALIZE BDOS
#define	C_SDRV	14		// SET CURRENTLY SELECTED DRIVE
#define	C_OPEN	15
#define	C_CLOS	16
#define	C_SEAR	17		// SEARCH FOR FILE
#define	C_DELE	19
#define	C_READ	20
#define	C_MAKE	22
#define	C_RENA	23
#define	C_GDRV	25		// GET CURRENTLY SELECTED DRIVE
#define	C_BUFF	26		// SET DMA ADDRESS
#define	C_RNDR	33		// Random read
#define	C_RNDW	34		// Random write
#define	C_RBR	39		// Random Block Read
#define	C_PARS	41		// Parse Filename

#define	FNAML	11		// number of bytes in Filename with extension
#define	DATPSC	128		// bytes per sector
#define	FCBSIZ	38		// File Control Block size

/*
; OFFSETS INTO MSDOS FCB
;
*/
struct FCB {
	unsigned char	FCB_DV;		// DRIVE (0=default, 1=A:, 2=B:, ...)
	char		FCB_FN[8];	// FILE NAME
	char		FCB_FT[3];	// EXTENSION
	unsigned short	FCB_EX;		// FILE EXTENT (identifies block of 128 logical records)
	unsigned short	FCB_RC;		// RECORD SIZE
	unsigned long	FCB_FS;		// FILE SIZE IN BYTES
	unsigned short	F_FCB;		// Date of last write to file
	unsigned char	FCB_DT[10];	// Time of last write to file
	unsigned char	FCB_NR;		// NEXT RECORD NUMBER
	unsigned long	FCB_RN;		// CP/M 2.x Random Record Number
};

/*
;MS-DOS FILE-DATA-BLOCK Record Definition
;
	_OFFST=0		;initialize count
*/
struct FILE_DATA_BLOCK_s {
	unsigned char	F_NUL1;	// not used by basic interpreter
	unsigned char	F_NUM;		// file number 0..255
	unsigned short	F_NUL2;	// not used by basic interpreter
	unsigned short	F_NEXT;	// thread for linked list, [MEMSIZ]=end
	unsigned char	F_MODE;	// file mode:
#define	MD_SQI	1		// sequential input
#define	MD_SQO	2		// sequential output
#define	MD_RND	4		// random
#define	MD_APP	8		// append
	struct FCB_s	F_FCB;	// File Control Block: used to communicate with OS
	unsigned short	F_CLOC;	// for seq files: num sectors read/written   (LOCOFS)
				// for rnd files: last record number + 1
	unsigned char	F_ORCT;	// "Original Byte Count"                     (ORNOFS)
				// for seq input: #bytes in sector when read
				// for seq output: #bytes in output sector
				// for random files: bytes per sector
	unsigned char	F_BREM;	// number of bytes till end-of-buffer        (NMLOFS)
	unsigned char	F_CODE;	// file encoding:
#define	FC_ASC	0		// Ascii SAVE, Data files
#define	FC_BIN	1		// binary file (BSAVE, binary SAVE)
	unsigned char	F_BAKC;	// holds next sequential input when F.FLBS.FL.BKC is true
	unsigned char	F_NUL3;	// not used by basic interpreter
	unsigned char	F_DEV;		// Device number                             (FL.DSK)
	unsigned char	F_WID;		// File width
	unsigned char	F_NUL4;	// not used by basic interpreter
	unsigned char	F_FLGS;	// flags
	unsigned char	FL_BKC[200O];		// when true, F.BAKC contains next sequential input
	unsigned char	F_POS;		// Current column position                   (FL.OPS)
				// device dependant FDB entries start here
	unsigned char	DATOFS[DATPSC];	// Operating System interface buffer
	unsigned short	FD_SIZ;	// variable record length for random files
	unsigned short	FD_PHY;	// current physical record number
	unsigned short	FD_LOG;	// current logical record number
	unsigned char	F_NUL5;	// Future use
	unsigned short	FD_OPS;	// current output position for sequential I/O
	unsigned char	FD_DAT[];	// field buffer of random file
};
#define	FDBSIZ	((unsigned short)(((struct FILE_DATA_BLOCK_s*)0)->DATOFS))	// size of device independent part of FDB
/*
        PAGE
*/
