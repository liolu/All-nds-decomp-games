/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020088d4();
void func_02007ac4();
s32 func_020b3528();
void func_02024ddc();
void func_02063264();
void func_0200ec9c();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e02d4;
void func_0206cb44(void *arg0) {
    s32 temp_r1;
    u32 var_r6;
    void *var_r4;
    unsigned int new_var;
    if ((*((u8 *) (((s8 *) arg0) + 0xD4))) != 0) {
        func_020088d4((s32) (&data_02178a30), 1, 3);
        *((s32 *) (((s8 *) arg0) + 0xD0)) = 0xDDDDDDDD;
        new_var                           = 0U;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0x54)), 0);
        *((s32 *) (((s8 *) arg0) + 0x54)) = -0x22222223;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0x58)), 0);
        *((s32 *) (((s8 *) arg0) + 0x58)) = -0x22222223;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0x5C)), 0);
        *((s32 *) (((s8 *) arg0) + 0x5C)) = -0x22222223;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0x64)), 0);
        *((s32 *) (((s8 *) arg0) + 0x64)) = -0x22222223;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0x68)), 0);
        *((s32 *) (((s8 *) arg0) + 0x68)) = -0x22222223;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0xBC)), 0);
        *((s32 *) (((s8 *) arg0) + 0xBC)) = 0;
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0xC0)), 0);
        var_r6                            = 0;
        *((s32 *) (((s8 *) arg0) + 0xC0)) = 0;
        if (((u32) func_020b3528((s32) (&data_021ebff0))) > new_var) {
            var_r4 = arg0;
            do {
                temp_r1 = *((s32 *) (((s8 *) var_r4) + 0x6C));
                if (temp_r1 != 0) {
                    func_02007ac4((s32) (&data_027e0118), temp_r1, 0);
                    *((s32 *) (((s8 *) var_r4) + 0x6C)) = 0;
                }
                var_r4 += 4;
                var_r6 += 1;
            } while (var_r6 < ((u32) func_020b3528((s32) (&data_021ebff0))));
        }
        func_02024ddc((s32) (&data_027e02d4));
        func_02063264((s32) (arg0 + 0xE0));
        func_0200ec9c((s32) (&data_027e019c));
        *((u8 *) (((s8 *) arg0) + 0xD4)) = new_var;
    }
}
