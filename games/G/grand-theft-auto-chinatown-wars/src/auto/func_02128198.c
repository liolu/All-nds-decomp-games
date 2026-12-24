/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021356d0();
s32 func_021366d4();
M2C_UNK func_021366e8();
M2C_UNK func_02136ea8();
extern M2C_UNK data_021f94e4;
void func_02128198(void *arg0, void *arg1, u32 arg2) {
    s32 sp4;
    u32 sp0;
    s32 temp_r1;
    u16 temp_r0;
    u16 temp_r3;
    u32 temp_r0_2;
    u32 temp_r1_2;
    void *temp_r4;
    void *var_r6;
    sp0    = arg2;
    sp4    = func_021366d4();
    var_r6 = *((void **) (((s8 *) (&data_021f94e4)) + 8));
    if (var_r6 != ((void *) 0)) {
    loop_1:
        temp_r4 = *((void **) (((s8 *) var_r6) + 0xA4));

        if (((((((temp_r4 != ((void *) 0)) && ((temp_r1 = *((s32 *) (((s8 *) temp_r4) + 0)), temp_r1 != 0))) &&
                ((*((u8 *) (((s8 *) temp_r4) + 8))) == 0xB)) &&
               (((u16) temp_r1) == (*((u16 *) (((s8 *) arg1) + 4))))) &&
              ((*((u16 *) (((s8 *) temp_r4) + 0xA))) == (*((u16 *) (((s8 *) arg1) + 6))))) &&
             ((*((u32 *) (((s8 *) temp_r4) + 0x44))) == 0)) &&
            ((temp_r0 = *((u16 *) (((s8 *) arg0) + 0xC)), temp_r3 = *((u16 *) (((s8 *) arg0) + 0xE)),
              (*((s32 *) (((s8 *) temp_r4) + 0x1C))) == ((((u16) ((((s32) temp_r0) >> 8) | (temp_r0 << 8))) << 0x10) |
                                                         ((u16) ((((s32) temp_r3) >> 8) | (temp_r3 << 8))))))) {
            temp_r1_2 = *((u32 *) (((s8 *) temp_r4) + 0x3C));
            temp_r0_2 = sp0 - 8;
            sp0       = temp_r0_2;
            if (temp_r0_2 > temp_r1_2) {
                *((u32 *) (((s8 *) temp_r4) + 0x44)) = temp_r1_2;
            } else {
                *((u32 *) (((s8 *) temp_r4) + 0x44)) = temp_r0_2;
            }
            func_02136ea8(arg1 + 8, *((s32 *) (((s8 *) temp_r4) + 0x40)), *((u32 *) (((s8 *) temp_r4) + 0x44)));
            if (3 == (*((s32 *) (((s8 *) temp_r4) + 4)))) {
                *((s32 *) (((s8 *) temp_r4) + 4)) = 0;
                func_021356d0(*((s32 *) (((s8 *) temp_r4) + 0)));
            }
        } else {
            var_r6 = *((void **) (((s8 *) var_r6) + 0x68));
            if (var_r6 != ((void *) 0)) {
                goto loop_1;
            }
        }
    }
    func_021366e8(sp4);
}
