/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 _s32_div_f();
extern s16 data_0207c53c[];
extern s32 data_02113ddc;
extern M2C_UNK data_02113e54;
extern M2C_UNK func_020722b8;
s32 func_02071cb8(void) {
    s32 var_r0;
    s32 temp_ip;
    s32 temp_lr;
    s32 new_var;
    s32 temp_r0_3;
    s32 temp_r1_4;
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    temp_r0_2 = (void *) func_0202f368();
    if ((*((s32 *) (((s8 *) temp_r0_2) + 0x2C))) == 0) {
        temp_r1 = *((void **) (((s8 *) temp_r0_2) + 0x20));
        if (((s32) (*((s16 *) (((s8 *) temp_r1) + 6)))) < 0x80) {
            var_r0 = 0x6000;
        } else {
            var_r0 = 0xA000;
        }
        *((s16 *) (((s8 *) temp_r1) + 0x10)) = var_r0;
        temp_r1_2                            = *((void **) (((s8 *) temp_r0_2) + 0x24));
        if (((s32) (*((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 6)))) < 0x80) {
            var_r2 = 8;
        } else {
            var_r2 = -8;
        }
        *((s16 *) (((s8 *) temp_r1_2) + 6)) = (s16) ((*((s16 *) (((s8 *) temp_r1_2) + 6))) + var_r2);
        temp_r1_3                           = *((void **) (((s8 *) temp_r0_2) + 0x24));
        *((s16 *) (((s8 *) temp_r1_3) + 8)) = (s16) ((*((s16 *) (((s8 *) temp_r1_3) + 8))) + 0x10);
    }
    temp_r0_3 = *((s32 *) (((s8 *) temp_r0_2) + 0x2C));
    if (temp_r0_3 < 0x20) {
        *((s32 *) (((s8 *) temp_r0_2) + 0x2C)) += 1;
        temp_r0                           = (void *) func_0202b024(1, &data_02113e54, 1, -1, 4);
        *((s16 *) (((s8 *) temp_r0) + 6)) = (s16) (*((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 6)));
        *((s16 *) (((s8 *) temp_r0) + 8)) = (s16) (*((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 8)));
        return (s32) temp_r0;
    }
    *((s32 *) (((s8 *) temp_r0_2) + 0x2C)) = 0;
    new_var                                = _s32_div_f(0xC000, data_02113ddc + 1);
    temp_lr = (((s32) ((u16) ((new_var * ((*((s32 *) (((s8 *) temp_r0_2) + 0x28))) + 1)) - 0x2000))) >> 4) * 2;
    temp_ip = (0 - (*((s16 *) (((s8 *) data_0207c53c) + ((temp_lr + 1) * 2))))) * 0x60;
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 6))    = (s16) ((((s32) temp_ip) / 4096) + 0x80);
    temp_r1_4                                                               = (0 - data_0207c53c[temp_lr]) * 0x60;
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 8))    = (s16) ((((s32) temp_r1_4) / 4096) + 0x88);
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 0xA))  = 0xD;
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 0x10)) = 0;
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x24)))) + 6)) =
        (s16) (*((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 6)));
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x24)))) + 8)) =
        (s16) (*((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x20)))) + 8)));
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x24)))) + 0xA)) = 0xC;
    *((s16 *) (((s8 *) (*((void **) (((s8 *) temp_r0_2) + 0x24)))) + 0xC)) = 0x1000;
    *((s32 *) (((s8 *) temp_r0_2) + 0x30))                                 = 0;
    *((M2C_UNK **) (((s8 *) temp_r0_2) + 0))                               = &func_020722b8;
    return (s32) (&func_020722b8);
}
