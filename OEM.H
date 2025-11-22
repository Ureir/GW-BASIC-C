/***
 * @file OEM.H
 */
/*
; [ This translation created 10-Feb-83 by Version 4.3 ]

	SUBTTL  Common file to produce 2-segment 8086 GW-CPM BASIC

	.SALL

	.RADIX	10
*/
#define	OEMRAM  0
/*
;Pascal program HFILE searches for the following line - DO NOT MODIFY
;** (VERSION SPECIFIC VALUES) ************************************************
*/
#define	NMLINE  25		// Max screen display text lines
#define	NBANKS  1		// Number of graphic planes
#define	PALSIZ  0		// Size of OEM color palette
#define	DBLCHR  0		// Editor support for KANJI chars
#define	KANABS  0		// Kana BASIC (Japanese JIS codes)
#define	KANJFN  0		// KANJI String Functions KPOS, KLEN ..
#define	JISKTN  0		// &K, &J constants (KANJI)
#define	SUPRSH  1		// 1=super shift key feature
#define	NMKEYF  10		// number of function keys
#define	NMKEYT  14		// number of function key traps
#define	FKEYON  1		// yes=display function keys
#define	SCROLT  1		// Line 25 allocated for status only
#define	PLAYSW  1		// for PLAY statement
#define	BEEPSW  1		// for SOUND, BEEP statements
#define	NMLPT   3			// number of line printers
#define	CONSSW  1		// Device CONS:
#define	NMCOMT  2		// number of COMmunications ports
#define	NMPENT  1		// number of light pens
#define	NMSTRT  4		// number of joysticks
#define	GWCASS  0		// Cassette switch (CSAVE,CLOAD,MOTOR)
#define	IBMLIK  1		// IBM compatibility package
#define	IBMTOK  1		// IBM token compatibility
#define	DYNCOM  1		// Dynamic communication buffers
/*
;** (END OF VERSION SPECIFIC VALUES) *****************************************
:Pascal program HFILE searches for the previous line - DO NOT MODIFY
:*/
#define	NUMTRP  (NMKEYT+NMCOMT+NMPENT+NMSTRT)
#define	GW      1		// GW BASIC
#define	ESCCTL  0		// Escape Sequence processing in SCROUT
#define	GWDBUG  0		// DEBUG statement (TEST VERSIONS ONLY)
				// Support is in BINTRP.MAC and GWSTS.MAC
#define	SIXDIG  0		// # of digits of accuracy assumed when formatting
				// single precision numbers for output.
				// 0 := 7 digits
				// 1 := 6 digits
#define	CASSW   0		// CASSETTE SWITCH
#define	LABKEY  1		// ^T (LABEL) key capability
#define	HGHBIT  1		// 8-bit characters (ASCII & Graphics)
#define	QUEUE   1		// Queued painting algorithm (vs. stack)
#define	GIO86   1		// BASIC-86 Generalized I/O
#define	SCRNIO  1		// Screen editor
#define	SCRN86	1		// 8086 Screen editor
#define	I8086	1		// CROSS ASSEMBLING FOR 8086
#define	MULSEG	1		// MULTI-SEGMENT 8086 BASIC
#define	SHORT	0		// "SMALL" VERSION OF 8086 BASIC IF SET
#define	TRUROM	1
#define	SBC86	0		// SBC 86/02 BOARD?
#define	SHORTJ	1		// USE INTRA-SEGMENT SHORT JUMPS
				// IN 8086 CODE
#define	LNGVAR	1		// LONG VARIABLE NAME SUPPORT (EXTENDED ONLY)
#define	SHTERR	0		// SHORT (2 CHAR) ERROR MESSAGES
#define	SHTINS	0		// INSTR IN NON-FAST LEN2 VERSIONS
#define	SHTLHM	0		// LEFT HAND SIDE MID IN NON FAST LEN2 VERSIONS
#define	SHTCHN	0		// ALLOW CHAIN IN NON-5.0
#define	SHTPRO	0		// ALLOW PROTECTED FILES IN NON-FIVDSK
#define	SHTLIN	0		// ALLOW LINE INPUT IN NON-EXTENDED NON-FAST
#define	SHTREN	0		// ALLOW RENUM IN NON-FST VERSIONS
#define	INKEYF	1		// ADDS INKEY$ FUNCTION
#define	NOIOS	0		// NO I/O STATMENTS (INP,OUT, WAIT)
#define	NOPEKS	0		// NO PEEK, POKE
#define	NOUSR	0		// NO USR
#define	NOCTLA	0		// NO CONTROL-A IN EXTENDED
#define	NORUBT	0		// NO RUBOUT
#define	NOROMP	0		// NO ROM PROGRAM FEATURE
#define	NOATDL	0		// NO AUTO DELETE IN NON-FAST EXTENDED
#define	NODOT	0		// NO DOT IN LEN2
#define	NOEDIT	0		// NO EDIT COMMAND
#define	CRONLY	0		// ONLY PUT OUT CR, NOT CRLF TO TERMINAL
				// AND FILES
#define	NONULL	0		// NO NULL COMMAND, PUT OUT NULLS IN CRDO & OUTCH1
#define	NOVARP	0		// NO VARPTR FUNCTION
#define	FIVEO	1		// GENERATE VERSION WITH RELEASE 5.0 FEATURES
#define	FIVMEM	1
#define	ANSI	1
#define	FIVDSK	1		// 5.0 NEW DSK CODE
#define	FIVLPT	1		// WIDTH LPRINT AND 255 FEATURE
#define	HEXOCT	1		// &H..., HEX$, &O..., OCT$
#define	BINCSW	0		// &B..., BIN$
#define	BLODSW	1		// BLOAD, BSAVE COMMANDS
#define	MEMIMG	1		// MEMORY IMAGE FILES
#define	GENBIN	1

#define	TRUANS	0		// TRUE ANSI VERSION (STATIC SCAN, ON ERROR)
#define	COMMNT	0		// DONT WANT BIG COMMENT
#define	INTEL	0		// INTEL PROPRIETARY
#define	INTFSW	0		// INTEL FLOATING POINT
#define	INTFHW	0
#define	RMX	0		// INTEL RMX VERSION
#define	EDIT80	0		// FOR EDIT80 I/O ROUTINES
#define	RSHACK	0
#define	INTLEC	0
#define	LENGTH	2		//   1 MEANS 8K, 2 MEANS 12K
#define	BASDEB	0		// WHETHER DBG WILL BE LOADED WITH BASIC
#define	RSTLES	1		// WHETHER BASIC WILL USE RST LOCATIONS
				// TO MAKE ITSELF SMALLER & QUICKER
#define	REALIO	1		// WHETHER SIMULATE (=0) OR ON MACHINE (=1)
#define	GENIO	1		// USE G/P ROUTINES
#define	CHSEAT	1		// CHSNS eats chars
#define	GENDSK	0		// USE G/P DSK CODE
#define	LONGI	0		// WHETHER WE ASK "TERMINAL WIDTH?"
				// AND WANT SIN-TAN-COS-ATN?
#define	INSTSW	0		// FOR INSTR INSTRUCTION
#define	SWAPSW	1		// FOR SWAP STATEMENT
#define	MDS	0		// FOR INTEL MDS SYSTEMS
#define	SBC	0		// FOR INTEL SINGLE BOARD COMPUTER
				// 1=SBC 80/10, 2=SBC 80/20
#define	PURE	1		// ON FOR PURE CODE
#define	KILLER	0		// FOR ROM VERSION THAT WONT RUN IN RAM
#define	INTROM	0
#define	LPTSW	1
#define	NCRLPT	1
#define	NCRCAS	0
#define	ISC	0		// FOR ISC VERSION
#define	LPT3	0		// THREE LPT DRIVER VERSION(QUME,OKIA,CENT)
#define	TSLPT	0

#define	DOS	0		// ON TO GEN ROUTINES FOR DOS
#define	DISK	1		// FILE I/O FEATURES
#define	TIMSHR	0		// NO TIME-SHARING DISK
#define	TSDISK	0		// NO TIME-SHARING DISK FOR US
#define	SPCDSK	0		// MAY HAVE MM'S DISK CODE
#define	SPCNDS	0
#define	FAST	1		// CONSTANT COMPRESSION, RENUM & FRIENDS
#define	KEYSTA	0
#define	ISIS	0		// FOR VERSION TO RUN UNDER INTEL'S ISIS II DOS
#define	MDSISS	0		// FOR MDS VERSION THAT RUNS UNDER ISIS-II
#define	CPM	1		// FOR CPM compatible operating systems
#define	CPM2	1		// VERSION 2. CPM
#define	CPM86	0		// FOR CP/M-86 operating system
#define	SCP	1		// MS-DOS operating system
#define	CPMCON	0
#define	CPMSER	0		// CHECK CPM SERIAL #'S
#define	CPMADD	0		// FOR VERSION TO RUN ON ADDS CPM
#define	CPMA75	0		// FOR VERSION TO RUN ON ADDS SYSTEM 75
				// CP/M
#define	CPMRSH	0		// FOR RADIO SHACK CPM/M
#define	CPM110	0		// FOR CP/M @1100 HEX (INTERALIA)
#define	CPMSBC	0		// FOR VERSION TO RUN ON SBC CP/M AT 4100H
#define	CPMPER	0		// FOR PERTEC VERSION OF CPM
#define	CPMLIF	0		// LIFEBOAT CP/M AT 4200H
#define	CPMMDS	0		// MOHAWK DATA SYSTEMS CP/M
#define	CPMCON	0
#define	Z80	0
#define	DISK	1
#define	NCRLPT	1
#define	RSTLES	1
#define	DRVPOS	CPMADD
#define	TRNCHR	CPMADD
#define	INLADD	CPMADD
#define	LISTEN	1		// ON MEANS LISTEN FOR ^C
#define	LISTEN	1
#define	LEN2	0
#define	LEN2	1
#define	HEXOCT	1
#define	LENGTH	2
#define	RSTLES	1
#define	FIVLPT	1
#define	I8251	0		// THIS SWITCH IS USED FOR ROSEMOUNT VERSION
#define	CONTRO	1		// ALLOW ^O
#define	LEN3	(LEN2|CASSW)



#define	STRING	1
#define	NCRLPT	1

/*
; *** OEM Switches which need to be defaulted to 0
;
*/
#define	CMPUTN	0
#define	DUPONT	0
#define	EXIDY	0
#define	GESBC	0
#define	HEATH	0
#define	LOKHED	0
#define	MOSTEK	0
#define	TEK	0
#define	TRSER2	0
#define	NASCOM	0
#define	NATROM	0
#define	NCRBAS	0
#define	NCRDEB	0
#define	NCRDEB	0
#define	NCRELS	0
#define	ONTEL	0
#define	PCS	0
#define	SGSATS	0
#define	ALTAIR	0
#define	DMC	0
#define	PANBAS	0
#define	XTNSYS	0
#define	NECBAS	0
/*
;*******************************************************************
; Z80 related macros
;*******************************************************************
*/
#define	Z80	1		// FOR VERSION THAT RUNS ON BOTH
				// 8080'S AND ZILOG Z-80'S
#define	Z80MAC	1		// USE 8080 MACROS INSTEAD OF Z80 INSTRUCTIONS
#define	Z80	0
#define	Z80	1
/*
LDIR	MACRO
	MOV	WORD PTR A,WORD PTR M
	STAX	D
	INXF	H
	INXF	D
	DCXF	B
	MOV	WORD PTR A,WORD PTR B
	ORA	C
	JNZ	_-8D
ENDM
LDDR	MACRO
	MOV	WORD PTR A,WORD PTR M
	STAX	D
	DCXF	H
	DCXF	D
	DCXF	B
	MOV	WORD PTR A,WORD PTR B
	ORA	C
	JNZ	_-8D
ENDM
DJNZ	MACRO	    DEST
	DCR	B
	JNZ	DEST
ENDM



;*******************************************************************
; Define reset routines.
;*******************************************************************
FSIGN	MACRO
	CALL	SIGN
ENDM
PUSHM	MACRO
	MOV	WORD PTR C,WORD PTR M
	INX	H
	MOV	WORD PTR B,WORD PTR M
	INX	H
	PUSH	WORD PTR B
ENDM
SYNCHK	MACRO	X
	CALL	SYNCHR
	DB	OFFSET X
ENDM
OUTCHR	MACRO
	CALL	OUTDO
ENDM
CHRGET	MACRO
	CALL	CHRGTR
ENDM
COMPAR	MACRO
	CALL	DCOMPR
ENDM
GETYPE	MACRO
	CALL	GETYPR
ENDM
COMPAR	MACRO
	DB	73O
	DB	332O
ENDM
ACRLF	MACRO
	DB	13D
	DB	10D
ENDM
PUSHR	MACRO
	PUSH	WORD PTR D
	PUSH	WORD PTR B
ENDM
POPR	MACRO
	POP	WORD PTR B
	POP	WORD PTR D
ENDM
MOVRI	MACRO	B,C,D,E
	DB	1O		//  "LXI  B"
	DB	OFFSET C
	DB	OFFSET B
	DB	21O		//  "LXI  D"
	DB	OFFSET E
	DB	OFFSET D
ENDM
INST	MACRO	X
	DB	OX
ENDM
*/

#define	CONTO	15		// CHARACTER TO SUPRESS OUTPUT (USUALLY CONTROL-O)
#define	DBLTRN	0		// FOR DOUBLE PRECISION TRANSCENDENTALS

#define	CLMWID	14		// MAKE COMMA COLUMNS FOURTEEN CHARACTERS
#define	DATPSC	128		// NUMBER OF DATA BYTES IN DISK SECTOR
#define	LINLN	80D		// TERMINAL LINE LENGTH
#define	LPTLEN	132
#define	BUFLEN	255		// LONG LINES
#define	NAMLEN	40D		// MAXIMUM LENGTH NAME -- 3 TO 127

#define	NUMLEV	110		// NUMBER OF STACK LEVELS RESERVED
				// BY AN EXPLICIT CALL TO GETSTK
#define	STRSIZ	4
#define	STRSIZ	3
#define	NUMTMP	3		// NUMBER OF STRING TEMPORARIES
#define	NUMTMP	10

/*
	.RADIX	8
;
; Useful macros
;

ACRLF   MACRO
        DB      13D
        DB      10D
ENDM
INS86   MACRO   A,B,C,D
        DB      A&O
IFNB    <B>
        DB      B&O
ENDIF
IFNB    <D>
        DB      C&O
        DB      D&O
ENDIF
IFB     <D>
 IFNB   <C>
        DW      C
  ENDIF
 ENDIF
ENDM

CALLOS  MACRO
        CALL    CPMENT
ENDM
POPR    MACRO
        POP     CX
        POP     DX
ENDM
ADR     MACRO   X
        DW      X
ENDM
DC      MACRO   ARG
        IRPC    ZZ,<ARG>
            IFDIF       <ZZ>,<">
                DB      "&ZZ&"
                _A="&ZZ&"
            ENDIF
        ENDM
ENDM
;
        PAGE
*/
