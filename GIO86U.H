/***
 * @file GIO86U.H
 * @author Tom Corbett
 * @date 1982
 * @note Translated in C language by Ureir, October 25 2025
 * Original comments and code left in comments.
 */
/*
; [ This translation created 12-Jan-83 by Version 4.3 ]

	SUBTTL GIO86U - Device Independent I/O Constants and Macros

COMMENT	*

--------- --- ---- -- ---------
COPYRIGHT (C) 1982 BY MICROSOFT
--------- --- ---- -- ---------

        Programmer: Tom Corbett,  Microsoft Inc.

        *

ROFFST	MACRO	NAME,SIZE	;define record macro
	NAME=_OFFST
	_OFFST=_OFFST+SIZE
ENDM
*/

/*
;ASCII character definitions
;
	ASCCTC=3D		;CTL-C
	ASCBS=8D		;backspace
	ASCTAB=9D		;Tab
	ASCLF=10D		;Line Feed
	ASCCR=13D		;Carriage Return
	ASCCTS=19D		;CTL-S
	ASCCTZ=26D		;Control Z (End-of-file for some devices)
	ASCESC=27D		;Escape
	ASCSPC=32D		;Space
*/
#define	ASCCTC  3		// CTL-C
#define	ASCBS   8		// backspace
#define	ASCTAB  9		// Tab
#define	ASCLF   10		// Line Feed
#define	ASCCR   13		// Carriage Return
#define	ASCCTS  19		// CTL-S
#define	ASCCTZ  26		// Control Z (End-of-file for some devices)
#define	ASCESC  27		// Escape
#define	ASCSPC  32		// Space

/*
;Special File ID's (identified by 1st byte of file)
;
	BINFID=255D		;files created by SAVE "fn"
	PROFID=254D		;files created by SAVE "fn",P
	BSVFID=253D		;files created by BSAVE "fn"
*/
#define	BINFID  255		// files created by SAVE "fn"
#define	PROFID  254		// files created by SAVE "fn",P
#define	BSVFID  253		// files created by BSAVE "fn"

/*
;Generalized I/O Function Codes:
;
	_OFFST=0		;initialize count
*/
struct IOFuncCodes_s {
	unsigned short	G_EOF;		// test EOF for file opened to this device
	unsigned short	G_LOC;		// LOC
	unsigned short	G_LOF;		// LOF
	unsigned short	G_CLS;		// perform special CLOSE functions for this device
	unsigned short	G_SWD;		// set device width
	unsigned short	G_RND;		// GET/PUT random record from/to this device
	unsigned short	G_OPN;		// perform special OPEN functions for this device
	unsigned short	G_SIN;		// input 1 byte from file opened on this device
	unsigned short	G_SOT;		// output 1 byte to file opened on this device
	unsigned short	G_GPS;		// POS
	unsigned short	G_GWD;		// get device width
	unsigned short	G_SCW;		// set device column width
	unsigned short	G_GCW;		// get device column width
	unsigned short	G_BIN;		// block input from file opened on this device
	unsigned short	G_BOT;		// block output to file opened on this device
};
/*
        PAGE
*/
