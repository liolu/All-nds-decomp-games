/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a0c80();
void func_020a8340();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
long long func_020aabfc();
void func_0200c420();
extern void *data_021eb1d4;
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
void func_ov006_02222c6c(void *arg0) {
    s32 sp10[3];
    s8 *new_var;
    s32 var_r0;
    if (!(*((s32 *) (((s8 *) data_021eb1d4) + 0x2950)))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    new_var = (s8 *) (*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4))));
    if ((*((s32 *) (new_var + 0xE7C))) == var_r0) {
        func_020a8340(&data_021ec7a8, func_020a0c80(0x508), 0, 0x96, 0, 0, 1, 1);
    } else {
        func_020a8340(&data_021ec7a8, func_020a0c80(0x50E), 0, 0x96, 0, 0, 1, 1);
    }
    func_020a7edc(sp10, &data_021ec7a8, arg0 + 0x3A8, 1, 1);
    func_020aa8d0(arg0 + 0x438, sp10);
    func_020aa800(sp10);
    func_020aabfc(arg0 + 0x448, 0);
    func_0200c420(*((s32 *) (0x450 + ((s8 *) arg0))), 0);
}
