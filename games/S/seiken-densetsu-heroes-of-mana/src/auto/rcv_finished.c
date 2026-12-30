/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(void *, void *, s32);
s32 memcmp(s32, s32 *, s32);
s32 finished_sha1(void *, s32 *, s32);
s32 finished_md5(void *, s32 *, s32);

void rcv_finished(void *ssl, s32 data) {
    u8 hash[16];

    MI_CpuCopy8(ssl + 0x3A4, ssl + 0x3FC, 0x58);
    finished_md5(ssl, (void *) hash, 1);
    MI_CpuCopy8(ssl + 0x3FC, ssl + 0x3A4, 0x58);
    if (memcmp(data, (void *) hash, 0x10) != 0) {
        M2C_FIELD(ssl, s8 *, 0x455) = 9;
        return;
    }
    MI_CpuCopy8(ssl + 0x2EC, ssl + 0x348, 0x5C);
    finished_sha1(ssl, (void *) hash, 1);
    MI_CpuCopy8(ssl + 0x348, ssl + 0x2EC, 0x5C);
    if (memcmp(data + 0x10, (void *) hash, 0x14) != 0) {
        M2C_FIELD(ssl, s8 *, 0x455) = 9;
        return;
    }
    M2C_FIELD(ssl, s8 *, 0x455) = 6;
}
