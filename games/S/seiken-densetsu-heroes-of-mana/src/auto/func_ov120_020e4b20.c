#include "m2c.h"

extern void GX_SetBankForBG(s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void func_ov120_020e4e1c();
extern void func_ov120_020e4ee8();
extern void func_ov120_020e56f4();
extern s32 func_ov120_020e58f8();
extern void func_ov120_020e5a14();
extern void func_ov120_020e5b24();
extern void func_ov120_020e6170(s32, s32);
extern void func_ov120_020e6214(s32, s32);
extern s32 func_ov120_020e66b0();
extern void func_ov120_020eb088();
extern void func_ov120_020eb11c();

typedef struct R {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 v10 : 22;
    u32 val : 8;
    u32 b30 : 1;
    u32 b31 : 1;
} R;
extern R *data_ov120_020ef168;
typedef struct S {
    u8 p[0xa14];
    u32 fa14;
} S;
extern S data_ov120_020ef63c;

s32 func_ov120_020e4b20(void *arg0, s32 arg1) {
    s32 temp_r4;
    u32 temp_r0;

    func_ov120_020e4e1c();
    func_ov120_020e4ee8();
    if (func_ov120_020e58f8() != 1) {
        return -1;
    }
    if (arg0 != NULL) {
        MIi_CpuCopy16(arg0, data_ov120_020ef168, 0x14);
        data_ov120_020ef168->f0  = (data_ov120_020ef168->f0 & ~1) | 1;
        data_ov120_020ef168->f0  = data_ov120_020ef168->f0 | 2;
        data_ov120_020ef168->b30 = 0;
        data_ov120_020ef168->fc  = data_ov120_020ef168->fc | 0x10000000;
        temp_r0                  = data_ov120_020ef168->val;
        if (temp_r0 < 0x32U || temp_r0 > 0x5CU) {
            data_ov120_020ef168->val = 0x32;
        }
    }
    func_ov120_020e5b24();
    data_ov120_020ef63c.fa14 = ((data_ov120_020ef63c.fa14 | 0x400000) & ~0x01000000) | ((u32) (arg1 << 0x1F) >> 7);
    func_ov120_020e56f4();
    func_ov120_020eb088();
    func_ov120_020eb11c();
    func_ov120_020e6170(-0x10, 3);
    temp_r4 = func_ov120_020e66b0();
    func_ov120_020e6214(-0x10, 3);
    func_ov120_020e5a14();
    func_ov120_020e4e1c();
    GX_SetBankForBG(1);
    return temp_r4;
}
