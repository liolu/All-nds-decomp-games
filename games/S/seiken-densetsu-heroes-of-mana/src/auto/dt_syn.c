/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void OS_YieldThread(void);
s32 find_specific_socket(void *, s32, s32);
void dt_syn_LISTEN(void *, s32, s32);
s32 check_listener(void *, s32);
s32 valid_IP(s32, s32);

void dt_syn(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    u16 temp_ip;
    u16 temp_r0;
    u16 temp_r3;
    u16 temp_r7;

    temp_ip = *(u16 *) (arg0 + 0x10);
    temp_r7 = *(u16 *) (arg0 + 0xC);
    temp_r3 = *(u16 *) (arg0 + 0x12);
    temp_r0 = *(u16 *) (arg0 + 0xE);
    if (valid_IP(((u16) (((s32) temp_r7 >> 8) | (temp_r7 << 8)) << 0x10) | (u16) (((s32) temp_r0 >> 8) | (temp_r0 << 8)),
                 ((u16) (((s32) temp_ip >> 8) | (temp_ip << 8)) << 0x10) | (u16) (((s32) temp_r3 >> 8) | (temp_r3 << 8))) ==
        0) {
        return;
    }
    if (find_specific_socket(arg0, arg1, arg2) != 0) {
        return;
    }
    r = check_listener(arg0, arg1);
    if (r != 0) {
        dt_syn_LISTEN(arg0, arg1, r);
        return;
    }
    OS_YieldThread();
    r = check_listener(arg0, arg1);
    if (r == 0) {
        return;
    }
    dt_syn_LISTEN(arg0, arg1, r);
}
