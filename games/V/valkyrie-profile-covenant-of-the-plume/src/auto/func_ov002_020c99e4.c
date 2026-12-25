/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;

u8 func_ov002_020c99e4(void *arg0, s32 arg1) {
    u8 var_r3;
    s32 var_ip;
    s32 val;
    s32 cnt;

    cnt    = (s32) M2C_FIELD(arg0, u8 *, 0x26D);
    val    = M2C_FIELD((M2C_FIELD(&data_020bcc00, s32 *, 0xA60) + ((arg1 - 1) * 4)), s32 *, 0x110);
    var_r3 = 0;
    var_ip = 0;
    if (cnt > 0) {
    loop_1:
        if (val == ((struct {
                       u8 p[0x2A4];
                       struct {
                           s32 v;
                           u8 q[124];
                       } e[1];
                   } *) (arg0))
                       ->e[var_ip]
                       .v) {
            var_r3 = ((struct {
                         u8 p[0x2E7];
                         struct {
                             u8 v;
                             u8 q[127];
                         } e[1];
                     } *) (arg0))
                         ->e[var_ip]
                         .v;
            goto done;
        }
        var_ip += 1;
        if (var_ip < cnt) {
            goto loop_1;
        }
    }
done:
    return var_r3;
}
