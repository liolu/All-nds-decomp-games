/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(s32 *, s32, s32);
s32 CPSi_sha1_result(void *, s32 *);
s32 CPSi_sha1_calc(void *, s32 *, s32);
s32 CPSi_sha1_init(void *);
extern M2C_UNK data_ov123_020d98f0;
extern M2C_UNK data_ov123_020d98f8;

void finished_sha1(s32 *ssl, s32 *out, s32 isServer) {
    u8 context[40];
    void *sha1Context;

    sha1Context = (void *) ((u8 *) ssl + 0x2EC);
    if ((M2C_FIELD(ssl, u8 *, 0x454) ^ isServer) != 0) {
        CPSi_sha1_calc(sha1Context, &data_ov123_020d98f0, 4);
    } else {
        CPSi_sha1_calc(sha1Context, &data_ov123_020d98f8, 4);
    }
    CPSi_sha1_calc(sha1Context, ssl, 0x30);
    MI_CpuFill8((void *) context, 0x36, 0x28);
    CPSi_sha1_calc(sha1Context, (void *) context, 0x28);
    CPSi_sha1_result(sha1Context, out);
    CPSi_sha1_init(sha1Context);
    CPSi_sha1_calc(sha1Context, ssl, 0x30);
    MI_CpuFill8((void *) context, 0x5C, 0x28);
    CPSi_sha1_calc(sha1Context, (void *) context, 0x28);
    CPSi_sha1_calc(sha1Context, out, 0x14);
    CPSi_sha1_result(sha1Context, out);
}
