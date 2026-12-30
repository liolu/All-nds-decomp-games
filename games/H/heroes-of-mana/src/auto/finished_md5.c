/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(s32 *, s32, s32);
s32 CPSi_md5_result(void *, s32 *);
s32 CPSi_md5_calc(void *, s32 *, s32);
s32 CPSi_md5_init(void *);
extern M2C_UNK data_ov123_020d9910;
extern M2C_UNK data_ov123_020d9918;

void finished_md5(s32 *ssl, s32 *out, s32 isServer) {
    u8 context[44];
    void *md5Context;

    md5Context = (void *) ((u8 *) ssl + 0x3A4);
    if ((M2C_FIELD(ssl, u8 *, 0x454) ^ isServer) != 0) {
        CPSi_md5_calc(md5Context, &data_ov123_020d9910, 4);
    } else {
        CPSi_md5_calc(md5Context, &data_ov123_020d9918, 4);
    }
    CPSi_md5_calc(md5Context, ssl, 0x30);
    MI_CpuFill8((void *) context, 0x36, 0x30);
    CPSi_md5_calc(md5Context, (void *) context, 0x30);
    CPSi_md5_result(md5Context, out);
    CPSi_md5_init(md5Context);
    CPSi_md5_calc(md5Context, ssl, 0x30);
    MI_CpuFill8((void *) context, 0x5C, 0x30);
    CPSi_md5_calc(md5Context, (void *) context, 0x30);
    CPSi_md5_calc(md5Context, out, 0x10);
    CPSi_md5_result(md5Context, out);
}
