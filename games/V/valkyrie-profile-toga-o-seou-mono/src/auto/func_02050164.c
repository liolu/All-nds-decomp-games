/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02050164(void *arg0, s32 arg1) {
    s32 var_r4;
    u16 temp_ip;
    void *temp_ip_2;
    void *temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r3 == 0) {
        return 0;
    }
    temp_ip = M2C_FIELD(arg0, u16 *, 0xD0);
    var_r4  = 1;
    if ((s32) temp_ip > 1) {
    loop_3:
        if (((struct {
                u8 p[4];
                struct {
                    u8 v;
                    u8 q[7];
                } e[1];
            } *) (temp_r3))
                ->e[var_r4]
                .v != 0) {
            var_r4 += 1;
            if (var_r4 < (s32) temp_ip) {
                goto loop_3;
            }
        }
    }
    if (temp_ip == var_r4) {
        return 0;
    }
    *(s32 *) (temp_r3 + (var_r4 * 8))                                   = arg1;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0xD4) + (var_r4 * 8)), s8 *, 4) = 1;
    temp_r2                                                             = M2C_FIELD(arg0, void **, 0xD4);
    ((struct {
        u8 p[5];
        struct {
            u8 v;
            u8 q[7];
        } e[1];
    } *) (temp_r2))
        ->e[var_r4]
        .v                                                              = (u8) M2C_FIELD(temp_r2, u8 *, 5);
    M2C_FIELD((M2C_FIELD(arg0, void **, 0xD4) + (var_r4 * 8)), s8 *, 6) = 0;
    temp_ip_2                                                           = M2C_FIELD(arg0, void **, 0xD4);
    ((struct {
        u8 p[6];
        struct {
            u8 v;
            u8 q[7];
        } e[1];
    } *) (temp_ip_2))
        ->e[M2C_FIELD(temp_ip_2, u8 *, 5)]
        .v                                             = (u8) var_r4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), u8 *, 5) = (u8) var_r4;
    return 1;
}
