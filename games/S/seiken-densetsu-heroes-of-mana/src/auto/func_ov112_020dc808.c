#include "m2c.h"
typedef struct S {
    u16 a;
    u8 pad;
    u8 b;
} S;
typedef struct Rec {
    u32 pad : 16;
    u32 f : 1;
    u32 rest : 15;
    u8 pad2[0x2d0 - 4];
} Rec;
typedef struct G {
    u8 pad[0x28];
    Rec *recs;
} G;
extern S data_ov112_020e7664;
extern G *data_02038538;
extern void func_ov112_020dc970(void);
extern void func_ov112_020dca1c(void);
extern s32 func_ov112_020dd384(void);
extern void func_ov112_020dd828(void);
extern void func_ov112_020dce9c(void);
extern void func_ov112_020e574c(void);
extern void func_ov112_020e5b60(void);
extern void func_ov112_020e4bd0(void);
extern void func_ov112_020e4cbc(void);
extern void func_ov112_020dd88c(s32, s32, s32);
extern s32 func_ov112_020ddc3c(void);
extern void func_ov112_020dd930(s32, s32, s32);
extern void func_ov112_020dd470(void);
extern void GX_SetBankForBG(s32);
s32 func_ov112_020dc808(u16 a, u8 b) {
    s32 r;
    *(u8 *) ((u8 *) &data_ov112_020e7664 + 2) = b;
    func_ov112_020dc970();
    func_ov112_020dca1c();
    if (func_ov112_020dd384() != 1) {
        return 1;
    }
    data_ov112_020e7664.a = a;
    if (data_02038538->recs[data_ov112_020e7664.a].f == 0) {
        return 1;
    }
    func_ov112_020dd828();
    func_ov112_020dce9c();
    func_ov112_020e574c();
    func_ov112_020e5b60();
    func_ov112_020e4bd0();
    func_ov112_020e4cbc();
    func_ov112_020dd88c(-16, 3, 2);
    r = func_ov112_020ddc3c();
    func_ov112_020dd930(-16, 3, 2);
    func_ov112_020dd470();
    func_ov112_020dc970();
    GX_SetBankForBG(1);
    return r;
}
