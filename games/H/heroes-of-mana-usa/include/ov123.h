/* ov123: types and globals shared by its source files. */
#ifndef OV123_H
#define OV123_H

#include "m2c.h"

/* from NNS_G2dCharCanvasInitForOBJ1D */
typedef struct {
    u32 x : 8;
    u32 y : 8;
} Ov123Pair;

typedef struct {
    u8 x;
    u8 y;
} Ov123Entry;

extern const Ov123Entry data_ov123_020d4eac[4][4];

/* from DWCi_ProcessOptMinComp */
typedef struct {
    u8 on;
    u8 b1;
    u8 b2;
    u8 b3;
    u32 w4;
    s32 w8;
    s32 wc;
    s64 t10;
    s64 t18;
} Ov123Timer;

typedef struct {
    u8 unk_00[0xD];
    u8 d;          /* 0x0d */
    u8 unk_0e[7];
    u8 f15;        /* 0x15 */
    u8 f16;        /* 0x16 */
    u8 unk_17[0xD];
    s32 f24[32];   /* 0x24 */
    u16 fa4[32];   /* 0xa4 */
    s32 fe4;       /* 0xe4 */
    s32 fe8;       /* 0xe8 */
    s64 fec;       /* 0xec */
    s32 ff4[43];   /* 0xf4 */
    s32 f1a0;      /* 0x1a0 */
    u8 f1a4;       /* 0x1a4 */
    u8 unk_1a5[0x5F];
    s32 f204;      /* 0x204 */
    u8 unk_208[0xC8];
    u8 f2d0[0x20]; /* 0x2d0 */
} Ov123Ctx;

extern Ov123Timer *data_ov123_020e18c0;

/* from send_tcp */
typedef struct {
    u8 unk_00[4];
    void *cur;
} Ov123TcpThreadInfo;

typedef struct {
    u8 unk_00[8];
    u8 open;
    u8 unk_09;
    u16 lport;
    u8 unk_0c[0xc];
    u16 rport;
    u8 unk_1a[2];
    u32 rip;
    u8 unk_20[4];
    u32 ack;
    u32 seq;
    u8 unk_2c[0x10];
    u32 win_a;
    u8 unk_40[4];
    u32 win_b;
    u8 unk_48[4];
    u8 *buf;
} Ov123TcpConn;

typedef struct {
    u16 src_hi;
    u16 src_lo;
    u16 dst_hi;
    u16 dst_lo;
    u16 proto;
    u16 len;
} Ov123PseudoHdr;

typedef struct {
    u16 sport;
    u16 dport;
    u16 seq_hi;
    u16 seq_lo;
    u16 ack_hi;
    u16 ack_lo;
    u8 off;
    u8 flags;
    u16 win;
    u16 sum;
    u16 urg;
    u16 opt_hi;
    u16 opt_lo;
} Ov123TcpHdr;

typedef struct {
    u8 unk_00[0x3a];
    Ov123TcpHdr hdr;
} Ov123TcpStatic;

extern u32 data_ov123_020df200;

extern u16 data_ov123_020df1ac;

extern u8 data_ov123_020df45c;

extern Ov123TcpStatic data_ov123_020df220;

extern Ov123TcpThreadInfo OSi_ThreadInfo;

/* from gpiSendLogin */
typedef struct {
    u8 unk_000[0x100];
    s32 infoCaching;
    u8 unk_104[8];
    s32 firewall;
    s8 nick[0x1F];
    s8 uniquenick[0x15];
    s8 email[0x33];
    s8 password[0x25];
    s32 userid;
    s32 profileid;
    u8 unk_1A4[0x50];
    u8 outputBuffer[0x14];
    s32 peerPort;
    u8 unk_20C[0x260];
    s32 productID;
    s32 namespaceID;
} Ov123GpConnection;

typedef struct {
    s8 serverChallenge[0x80];
    s8 userChallenge[0x21];
    s8 passwordHash[0x21];
    s8 authtoken[0x100];
    s8 partnerchallenge[1];
} Ov123GpConnectData;

typedef struct {
    s32 profileId;
    s32 userId;
} Ov123GpProfile;

extern s8 data_ov123_020da358[];

extern s8 data_ov123_020da3fc[];

extern s8 data_ov123_020da410[];

extern s8 data_ov123_020da44c[];

extern s8 data_ov123_020da46c[];

extern s8 data_ov123_020da484[];

extern s8 data_ov123_020da48c[];

extern s8 data_ov123_020da49c[];

extern s8 data_ov123_020da534[];

extern s8 data_ov123_020da540[];

extern s8 data_ov123_020da54c[];

extern s8 data_ov123_020da568[];

extern s8 data_ov123_020da570[];

extern s8 data_ov123_020da578[];

extern s8 data_ov123_020da584[];

extern s8 data_ov123_020da58c[];

extern s8 data_ov123_020da590[];

extern s8 data_ov123_020da59c[];

extern s8 data_ov123_020da5a8[];

extern s8 data_ov123_020e0d98[];

/* from gti2GetChallenge */
extern char data_ov123_020db410[];

extern char data_ov123_020db418[];

/* from qr2_parse_queryA */
typedef struct {
    s32 unk_00;
    u8 unk_04[0x80];
    s8 unk_84[4];
    u8 unk_88[0x14];
    void (*unk_9C)(s32, s8 *, s32);
    u8 unk_A0[8];
    s32 unk_A8;
    u8 unk_AC[0xC];
    s32 unk_B8;
    u8 unk_BC[0x18];
    void (*unk_D4)(s8 *, s32, void *);
    u8 unk_D8[0x34];
    s32 unk_10C;
} Ov123Qr2;

typedef struct {
    u8 buffer[0x800];
    s32 len;
} Ov123Qr2Buffer;

extern Ov123Qr2 *data_ov123_020db5d4;

/* from WifiSetupConnectionList_WaitEraseDialog */
typedef struct {
    u16 x;
    u16 y;
} Ov123Pos16;

extern u8 data_ov123_020e4670;

extern s32 *data_ov123_020e4674;

extern u8 data_ov123_020d80f8[];

extern Ov123Pos16 data_ov123_020d8124[];

/* from NNS_G2dArrangeOBJ1D */
typedef struct {
    u32 attr01;
    u16 attr2;
    u16 attr3;
} Ov123Oam;

/* from WifiSetupLink_Open */
extern s32 (*data_ov123_020e3014)(s32);
extern s32 data_ov123_020e3050;
extern s32 data_ov123_020e3064;
extern s32 data_ov123_020e306c;
extern s32 data_ov123_020e3080;

#endif
