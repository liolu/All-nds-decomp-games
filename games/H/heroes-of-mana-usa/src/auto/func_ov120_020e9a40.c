#include "m2c.h"

extern void GX_SetBankForBG(s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void func_ov120_020e9d3c();
extern void func_ov120_020e9e08();
extern void func_ov120_020ea614();
extern s32 func_ov120_020ea818();
extern void func_ov120_020ea934();
extern void func_ov120_020eaa44();
extern void func_ov120_020eb0dc(s32, s32);
extern void func_ov120_020eb180(s32, s32);
extern s32 func_ov120_020eb61c();
extern void func_ov120_020f0024();
extern void func_ov120_020f00b8();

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
extern R *data_ov120_020f41e8;
typedef struct S {
    u8 p[0xa14];
    u32 fa14;
} S;
extern S data_ov120_020f46bc;

s32 func_ov120_020e9a40(void *arg0, s32 arg1) {
    s32 temp_r4;
    u32 temp_r0;

    func_ov120_020e9d3c();
    func_ov120_020e9e08();
    if (func_ov120_020ea818() != 1) {
        return -1;
    }
    if (arg0 != NULL) {
        MIi_CpuCopy16(arg0, data_ov120_020f41e8, 0x14);
        data_ov120_020f41e8->f0  = (data_ov120_020f41e8->f0 & ~1) | 1;
        data_ov120_020f41e8->f0  = data_ov120_020f41e8->f0 | 2;
        data_ov120_020f41e8->b30 = 0;
        data_ov120_020f41e8->fc  = data_ov120_020f41e8->fc | 0x10000000;
        temp_r0                  = data_ov120_020f41e8->val;
        if (temp_r0 < 0x32U || temp_r0 > 0x5CU) {
            data_ov120_020f41e8->val = 0x32;
        }
    }
    func_ov120_020eaa44();
    data_ov120_020f46bc.fa14 = ((data_ov120_020f46bc.fa14 | 0x400000) & ~0x01000000) | ((u32) (arg1 << 0x1F) >> 7);
    func_ov120_020ea614();
    func_ov120_020f0024();
    func_ov120_020f00b8();
    func_ov120_020eb0dc(-0x10, 3);
    temp_r4 = func_ov120_020eb61c();
    func_ov120_020eb180(-0x10, 3);
    func_ov120_020ea934();
    func_ov120_020e9d3c();
    GX_SetBankForBG(1);
    return temp_r4;
}
