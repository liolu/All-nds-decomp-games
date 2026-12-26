/* compiler: 1.2/sp4 */
#include "m2c.h"

extern u8 *data_ov123_020dcc20;
extern u8 data_ov123_020dc38c[];
extern u8 data_ov123_020dc48c[];

void func_ov123_02095354(void);
void func_ov123_02096764(void);
void func_ov123_02097c8c(void *a, void *b, void *c, s32 d, s32 e, void *f, void *g, s32 h);
void func_ov123_02098eb0(void *a, void *b, void *c, s32 d, s32 e);
void func_ov123_020a007c(void *a, void *b, void *c, void *d, void *e, void *f, s32 g, s32 h);
void func_ov123_020a0940(void *a);
u32 func_020274a4(void *s);
void MI_CpuCopy8(void *src, void *dst, u32 size);
void func_ov123_02095e84(void);
void func_ov123_02095e90(void);
void func_ov123_0209620c(void);
void func_ov123_020963d8(void);
void func_ov123_0209eea4(void);

void func_ov123_02096f8c(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    u32 n1;
    u32 n2;
    s32 v5;
    s32 v6;

    data_ov123_020dcc20 = arg0;
    func_ov123_02095354();
    *(s32 *) (data_ov123_020dcc20 + 0x00) = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x04) = (s32) func_ov123_0209eea4;
    *(s32 *) (data_ov123_020dcc20 + 0x08) = (s32) func_ov123_0209620c;
    *(s32 *) (data_ov123_020dcc20 + 0x0C) = (s32) func_ov123_02095e90;
    *(s32 *) (data_ov123_020dcc20 + 0x10) = (s32) func_ov123_02095e84;
    v5                                    = arg5;
    if (v5 == 0) {
        v5 = 0x2000;
    }
    *(s32 *) (data_ov123_020dcc20 + 0x14) = arg5 ? arg5 : 0x2000;
    v6                                    = arg6;
    if (v6 == 0) {
        v6 = 0x2000;
    }
    *(s32 *) (data_ov123_020dcc20 + 0x18)   = arg6 ? arg6 : 0x2000;
    *(s32 *) (data_ov123_020dcc20 + 0x1C)   = 0;
    *(void **) (data_ov123_020dcc20 + 0x20) = arg1;
    *(s32 *) (data_ov123_020dcc20 + 0x24)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x28)   = 0;
    *(u8 *) (data_ov123_020dcc20 + 0x2C)    = 0;
    *(u8 *) (data_ov123_020dcc20 + 0x2D)    = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x64)   = 0;
    *(void **) (data_ov123_020dcc20 + 0x68) = data_ov123_020dc38c;
    *(void **) (data_ov123_020dcc20 + 0x6C) = data_ov123_020dc48c;
    *(s32 *) (data_ov123_020dcc20 + 0x70)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x74)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x78)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x7C)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x80)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x84)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x88)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x8C)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x90)   = 0;
    *(s32 *) (data_ov123_020dcc20 + 0x94)   = 0;
    func_ov123_02096764();
    func_ov123_02097c8c(data_ov123_020dcc20 + 0x98, arg1, data_ov123_020dcc20 + 0x1C, arg2, *(s32 *) ((u8 *) arg1 + 0x24),
                        data_ov123_020dcc20 + 0x2E, (void *) func_ov123_020963d8, 0);
    func_ov123_02098eb0(data_ov123_020dcc20 + 0x2F8, data_ov123_020dcc20 + 0x1C, data_ov123_020dcc20 + 0x2E, arg7, arg8);
    func_ov123_020a007c(data_ov123_020dcc20 + 0x354, data_ov123_020dcc20 + 0x1C, data_ov123_020dcc20, data_ov123_020dcc20 + 4,
                        data_ov123_020dc38c, data_ov123_020dc48c, arg7, arg8);
    func_ov123_020a0940(data_ov123_020dcc20 + 0x7D8);
    if (func_020274a4(arg3) >= 0x100U) {
        n1 = 0xFF;
    } else {
        n1 = func_020274a4(arg3);
    }
    MI_CpuCopy8(arg3, data_ov123_020dc38c, n1);
    data_ov123_020dc38c[n1] = 0;
    if (func_020274a4(arg4) >= 0x100U) {
        n2 = 0xFF;
    } else {
        n2 = func_020274a4(arg4);
    }
    MI_CpuCopy8(arg4, data_ov123_020dc48c, n2);
    data_ov123_020dc48c[n2] = 0;
}
