#include "m2c.h"
s32 func_ov002_02200e64(s32 arg0, s32 arg1) {
    s8 *temp_r3;
    s8 *temp_r2;
    s32 var_ip;

    temp_r3 = arg0 + (arg1 << 5);
    var_ip  = 0;
loop_1:
    if (((M2C_FIELD(temp_r3, s32 *, 0x470) + 0x800) == (((struct {
                                                            u8 p[0x6F0];
                                                            struct {
                                                                s32 v;
                                                                u8 q[28];
                                                            } e[1];
                                                        } *) (arg0))
                                                            ->e[var_ip]
                                                            .v +
                                                        0x4CD)) &&
        ((M2C_FIELD(temp_r3, s32 *, 0x474) + 0x800) == (((struct {
                                                            u8 p[0x6F4];
                                                            struct {
                                                                s32 v;
                                                                u8 q[28];
                                                            } e[1];
                                                        } *) (arg0))
                                                            ->e[var_ip]
                                                            .v +
                                                        0x4CD))) {
        return (s32) (1);
    }
    var_ip += 1;
    if (var_ip >= 0x14) {
        return (s32) (0);
    }
    goto loop_1;
}
