#include "m2c.h"

typedef void (*MicCallback)(s32 result, void *arg);

typedef struct {
    s32 unk_00;
    s32 lock;
    MicCallback callback;
    void *arg;
    s32 unk_10;
    MicCallback fullCallback;
    void *fullArg;
    u16 *dest;
} MicWork;

extern MicWork data_021fc08c;

typedef struct {
    s32 type;
    u32 buffer;
    u32 size;
    u32 rate;
    s32 loop;
    MicCallback fullCallback;
    void *fullArg;
} MicAutoParam;

s32 func_020c2e48(void);
void func_020c2e5c(s32 irq);
s32 func_020c89d4(u32 buffer, u32 size, u32 rate, u8 flags);

static inline u32 MicFormat(s32 loop, u32 format) {
    return loop ? (u8) (format | 0x10) : (u8) format;
}

s32 func_020c86b4(const MicAutoParam *param, MicCallback callback, void *arg) {
    u8 format;
    u8 flags;
    s32 irq;

    if (param->buffer & 0x1f) {
        return 2;
    }
    if (param->size & 0x1f) {
        return 2;
    }
    if (param->size == 0) {
        return 2;
    }
    if (param->rate < 0x400) {
        return 2;
    }
    switch (param->type) {
        case 0:
            format = 0;
            break;
        case 1:
            format = 1;
            break;
        case 2:
            format = 2;
            break;
        case 3:
            format = 3;
            break;
        case 4:
            format = 5;
            break;
        case 5:
            format = 7;
            break;
        default:
            return 2;
    }
    flags = MicFormat(param->loop, format);
    irq   = func_020c2e48();
    if (data_021fc08c.lock) {
        func_020c2e5c(irq);
        return 1;
    }
    data_021fc08c.lock = 1;
    func_020c2e5c(irq);
    data_021fc08c.callback     = callback;
    data_021fc08c.arg          = arg;
    data_021fc08c.fullCallback = param->fullCallback;
    data_021fc08c.fullArg      = param->fullArg;
    if (func_020c89d4(param->buffer, param->size, param->rate, flags)) {
        return 0;
    }
    return 3;
}
