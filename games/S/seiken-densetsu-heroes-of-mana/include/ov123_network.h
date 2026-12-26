#ifndef OV123_NETWORK_H
#define OV123_NETWORK_H

#include "m2c.h"

typedef struct {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
} SockAddr;

typedef struct {
    u32 w[0x95];
} Blk254;

extern s32 data_ov123_020de50c;
extern s32 data_ov123_020de528;
extern u32 data_ov123_020d8df0;
extern u8 data_ov123_020de59c[];
extern u8 data_ov123_020df224[];
extern u8 data_ov123_020de540[];
extern s32 data_ov123_020de504;
extern u8 data_ov123_020dea24[];
extern u8 data_ov123_020de5c4[];
extern u8 data_ov123_020de5cc[];
extern s32 data_ov123_020de524;
extern Blk254 data_ov123_020de7d0;
extern s8 data_ov123_020de8d0[];
extern u8 data_ov123_020de4f0;
extern s32 data_ov123_020de500;

void func_0200ddf8(u32 arg0);
s32 func_ov123_020a8558(void);
s32 func_ov123_020a8a80(void);
void func_ov123_020a5858(void);
u32 func_ov123_020a5b70(void);
s32 func_ov123_0206fca4(s32 a, s32 b, s32 c);
s32 func_ov123_0206fc78(s32 s, SockAddr *sa);
void func_ov123_0206fa44(s32 s);
s32 func_ov123_0206fb30(s32 s, void *buf, s32 len, s32 flags, SockAddr *from);
s32 func_ov123_020a7f84(u8 *packet, SockAddr *remote);
s32 func_ov123_020a81b4(void *a, void *b);
s32 func_ov123_020a80b0(void *a);
void func_ov123_020a84e8(s32 s, SockAddr *to, void *buf, s32 len);
s32 func_ov123_020a8154(void *a, s32 b, void *c, void *d);
u8 *func_ov123_020a83ec(void *a, u32 *b, u32 *c);
void func_ov123_020a5b94(void *a, void *b, s32 c);
s32 func_ov123_020a8294(void *a, s32 b, void *c, s32 d);
s32 func_ov123_020a8328(void *a, s32 b, void *c, s32 d, void *e);
s32 func_ov123_020a7db8(void *a);
s32 func_ov123_020a8e20(void);
s32 func_ov123_020a7b54(void);

s32 func_02023c6c(const void *, const void *, s32);
void func_ov123_020a5ab8(char *, u8 *);
void func_ov123_020a80a0(u8 *);
extern s32 data_ov123_020d8de8;
extern u8 data_ov123_020d8eac[];
extern u8 data_ov123_020de574[];
extern u8 data_ov123_020de57c[];

#endif
