#include "m2c.h"

s32 func_02080394();
s32 func_020c46fc();
void func_020c1be8();
void func_020c1a7c();
void func_020c19fc();
void func_020c1998();
void func_020c1e58();
void func_020c1b80();
void func_020c1974();
void func_020c1900();
void func_020c18b4();
void func_020c1df0();
extern M2C_UNK data_02100d78;
void func_02083e48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s8 *new_var;
    s32 temp_r4_2;
    s32 temp_r4_3;
    temp_r4 = func_02080394(&data_02100d78, arg2, arg3);
    if (arg1 == 0) {
        if ((temp_r4 != 0) && ((temp_r0 = *((s32 *) (((s8 *) temp_r4) + 8)), temp_r0 != 0))) {
            func_020c46fc(temp_r0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c46fc(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020c1be8(*((s32 *) (((s8 *) temp_r4) + 8)), 0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c1a7c();
            func_020c19fc(*((s32 *) (((s8 *) temp_r4) + 0x10)), 0x6000, *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020c1998();
        }
        temp_r4_2 = (arg0 + 0x1E8) + (arg1 << 0xD);
        temp_r4_2 = (arg4 << 0xB) + temp_r4_2;
        func_020c46fc(temp_r4_2, 0x800);
        func_020c1e58(temp_r4_2, 0, 0x800);
        return;
    }
    if ((temp_r4 != 0) && ((temp_r0_2 = *((s32 *) (((s8 *) temp_r4) + 8)), temp_r0_2 != 0))) {
        func_020c46fc(temp_r0_2, *((s32 *) (((s8 *) temp_r4) + 0xC)));
        new_var = (s8 *) temp_r4;
        func_020c46fc(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
        func_020c1b80(*((s32 *) (((s8 *) temp_r4) + 8)), 0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
        func_020c1974();
        func_020c1900(*((s32 *) (new_var + 0x10)), 0x6000, *((s32 *) (((s8 *) temp_r4) + 0x14)));
        func_020c18b4();
    }
    temp_r4_3 = (arg0 + 0x1E8) + (arg1 << 0xD);
    temp_r4_3 = temp_r4_3 + (arg4 << 0xB);
    func_020c46fc(temp_r4_3, 0x800);
    func_020c1df0(temp_r4_3, 0, 0x800);
}
