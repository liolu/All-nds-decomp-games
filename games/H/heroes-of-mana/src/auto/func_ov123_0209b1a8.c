/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u8 *data_ov123_020e1748;
extern u8 data_ov123_020e0eac[];
extern u8 data_ov123_020e0fac[];

void func_ov123_02099564(void);
void func_ov123_0209a980(void);
void func_ov123_0209bea8(void *a, void *b, void *c, s32 d, s32 e, void *f, void *g, s32 h);
void func_ov123_0209d140(void *a, void *b, void *c, s32 d, s32 e);
void func_ov123_020a4398(void *a, void *b, void *c, void *d, void *e, void *f, s32 g, s32 h);
void func_ov123_020a4c6c(void *a);
u32 func_02024c28(void *s);
void MI_CpuCopy8(void *src, void *dst, u32 size);
void func_ov123_0209a0a0(void);
void func_ov123_0209a0ac(void);
void func_ov123_0209a428(void);
void func_ov123_0209a5f4(void);
void func_ov123_020a315c(void);

void func_ov123_0209b1a8(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    u32 n1;
    u32 n2;
    s32 v5;
    s32 v6;

    data_ov123_020e1748 = arg0;
    func_ov123_02099564();
    *(s32 *) (data_ov123_020e1748 + 0x00) = 0;
    *(s32 *) (data_ov123_020e1748 + 0x04) = (s32) func_ov123_020a315c;
    *(s32 *) (data_ov123_020e1748 + 0x08) = (s32) func_ov123_0209a428;
    *(s32 *) (data_ov123_020e1748 + 0x0C) = (s32) func_ov123_0209a0ac;
    *(s32 *) (data_ov123_020e1748 + 0x10) = (s32) func_ov123_0209a0a0;
    v5                                    = arg5;
    if (v5 == 0) {
        v5 = 0x2000;
    }
    *(s32 *) (data_ov123_020e1748 + 0x14) = arg5 ? arg5 : 0x2000;
    v6                                    = arg6;
    if (v6 == 0) {
        v6 = 0x2000;
    }
    *(s32 *) (data_ov123_020e1748 + 0x18)   = arg6 ? arg6 : 0x2000;
    *(s32 *) (data_ov123_020e1748 + 0x1C)   = 0;
    *(void **) (data_ov123_020e1748 + 0x20) = arg1;
    *(s32 *) (data_ov123_020e1748 + 0x24)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x28)   = 0;
    *(u8 *) (data_ov123_020e1748 + 0x2C)    = 0;
    *(u8 *) (data_ov123_020e1748 + 0x2D)    = 0;
    *(s32 *) (data_ov123_020e1748 + 0x64)   = 0;
    *(void **) (data_ov123_020e1748 + 0x68) = data_ov123_020e0eac;
    *(void **) (data_ov123_020e1748 + 0x6C) = data_ov123_020e0fac;
    *(s32 *) (data_ov123_020e1748 + 0x70)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x74)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x78)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x7C)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x80)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x84)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x88)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x8C)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x90)   = 0;
    *(s32 *) (data_ov123_020e1748 + 0x94)   = 0;
    func_ov123_0209a980();
    func_ov123_0209bea8(data_ov123_020e1748 + 0x98, arg1, data_ov123_020e1748 + 0x1C, arg2, *(s32 *) ((u8 *) arg1 + 0x24),
                        data_ov123_020e1748 + 0x2E, (void *) func_ov123_0209a5f4, 0);
    func_ov123_0209d140(data_ov123_020e1748 + 0x2F8, data_ov123_020e1748 + 0x1C, data_ov123_020e1748 + 0x2E, arg7, arg8);
    func_ov123_020a4398(data_ov123_020e1748 + 0x354, data_ov123_020e1748 + 0x1C, data_ov123_020e1748, data_ov123_020e1748 + 4,
                        data_ov123_020e0eac, data_ov123_020e0fac, arg7, arg8);
    func_ov123_020a4c6c(data_ov123_020e1748 + 0x7D8);
    if (func_02024c28(arg3) >= 0x100U) {
        n1 = 0xFF;
    } else {
        n1 = func_02024c28(arg3);
    }
    MI_CpuCopy8(arg3, data_ov123_020e0eac, n1);
    data_ov123_020e0eac[n1] = 0;
    if (func_02024c28(arg4) >= 0x100U) {
        n2 = 0xFF;
    } else {
        n2 = func_02024c28(arg4);
    }
    MI_CpuCopy8(arg4, data_ov123_020e0fac, n2);
    data_ov123_020e0fac[n2] = 0;
}
