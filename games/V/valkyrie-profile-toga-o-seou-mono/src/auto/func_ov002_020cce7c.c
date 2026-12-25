/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020cce7c(s32 arg0, void *arg1) {
    s32 temp_r3;
    s32 var_r3;
    u8 temp_lr;
    void *temp_ip;
    void *temp_ip_2;

    temp_ip = arg0 + 0xBF0;
    temp_lr = M2C_FIELD(temp_ip, u8 *, 0xC);
    var_r3  = 0;
    if ((s32) temp_lr > 0) {
    loop_2:
        if (M2C_FIELD(arg1, u16 *, 0) != ((struct {
                                             u8 p[0xE];
                                             struct {
                                                 u16 v;
                                                 u8 q[2];
                                             } e[1];
                                         } *) (temp_ip))
                                             ->e[var_r3]
                                             .v) {
            var_r3 += 1;
            if (var_r3 < (s32) temp_lr) {
                goto loop_2;
            }
        }
    }
    if (temp_lr == var_r3) {
        var_r3 = (s32) temp_lr;
        ((struct {
            u8 p[0xE];
            struct {
                u16 v;
                u8 q[2];
            } e[1];
        } *) (temp_ip))
            ->e[temp_lr]
            .v = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(temp_ip, u8 *, 0xC) += 1;
    }
    temp_ip_2 = temp_ip + 0x10;
    temp_r3   = var_r3 * 4;
    *(u16 *) ((s8 *) temp_ip_2 + temp_r3) += M2C_FIELD(arg1, u8 *, 3);
}
