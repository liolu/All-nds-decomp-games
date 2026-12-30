/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK send_ip(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK send_arprequest(s32);                   /* extern */
s32 inq_arpcache();                          /* extern */
s32 get_targetip(s32);                       /* extern */
s32 calc_checksum(void *, M2C_UNK);           /* extern */

void reply_icmp(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_r1;
    u16 temp_r3;
    u16 temp_r4;
    u16 temp_r6;

    temp_r3 = M2C_FIELD(arg0, u16 *, 0xC);
    temp_r4 = M2C_FIELD(arg0, u16 *, 0xE);
    temp_r0 =
        get_targetip(((u16) (((s32) temp_r3 >> 8) | (temp_r3 << 8)) << 0x10) | (u16) (((s32) temp_r4 >> 8) | (temp_r4 << 8)));
    if (temp_r0 == 0) {
        return;
    }
    if (inq_arpcache() == 0) {
        send_arprequest(temp_r0);
        return;
    }
    M2C_FIELD(arg1, s8 *, 0)  = 0;
    M2C_FIELD(arg1, s16 *, 2) = 0;
    temp_r0_2                 = calc_checksum(arg1, arg2);
    M2C_FIELD(arg1, s16 *, 2) = (s16) ((temp_r0_2 >> 8) | (temp_r0_2 << 8));
    temp_r1                   = M2C_FIELD(arg0, u16 *, 0xC);
    temp_r6                   = M2C_FIELD(arg0, u16 *, 0xE);
    send_ip(arg1, arg2, 0, 0,
            ((u16) (((s32) temp_r1 >> 8) | (temp_r1 << 8)) << 0x10) | (u16) (((s32) temp_r6 >> 8) | (temp_r6 << 8)), 1);
}
