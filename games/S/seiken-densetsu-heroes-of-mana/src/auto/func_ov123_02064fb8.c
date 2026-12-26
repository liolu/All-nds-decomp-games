/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad[0xf00];
    u8 buf[0x2260 - 0xf00];
    s32 state;
    u8 pad2264[7];
    u8 busy;
} Ctx;

typedef struct Res {
    u8 pad[0x24];
    s32 result;
} Res;

extern u8 data_ov123_020da670[];
extern u8 data_ov123_020da668[];
extern Res data_ov123_020da664;

s32 func_02010560(void);
void func_02010574(s32 e);
Ctx *func_ov123_02063aac(void);
void OS_LockMutex(void *m);
void func_0200eed4(void *m);
void OS_SleepThread(void *q);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
s32 func_0201bd08(void *cb, s32 a, void *buf, u16 size);
void func_ov123_02064f64(void);

s32 func_ov123_02064fb8(s32 a0, const void *src, s32 size) {
    s32 e;
    Ctx *ctx;

    e = func_02010560();
    if (func_ov123_02063aac() == NULL) {
        func_02010574(e);
        return -1;
    }
    OS_LockMutex(data_ov123_020da670);
    ctx = func_ov123_02063aac();
    if (ctx == NULL) {
        func_0200eed4(data_ov123_020da670);
        func_02010574(e);
        return -1;
    }
    if (ctx->state != 9 || ctx->busy == 1) {
        func_0200eed4(data_ov123_020da670);
        func_02010574(e);
        return -4;
    }
    MI_CpuCopy8(src, ctx->buf, size);
    switch (func_0201bd08(func_ov123_02064f64, a0, ctx->buf, size)) {
        case 2:
            break;
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            func_0200eed4(data_ov123_020da670);
            func_02010574(e);
            return -5;
    }
    OS_SleepThread(data_ov123_020da668);
    switch (data_ov123_020da664.result) {
        case 1:
        default:
            func_0200eed4(data_ov123_020da670);
            func_02010574(e);
            return -5;
        case 0:
            func_0200eed4(data_ov123_020da670);
            func_02010574(e);
            return size;
    }
}
