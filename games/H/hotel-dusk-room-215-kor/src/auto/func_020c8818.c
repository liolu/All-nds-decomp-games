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

s32 func_020c2e48(void);
void func_020c2e5c(s32 irq);
s32 func_020c8ad8(void);

s32 func_020c8818(MicCallback callback, void *arg) {
    s32 irq = func_020c2e48();

    if (data_021fc08c.lock) {
        func_020c2e5c(irq);
        return 1;
    }
    data_021fc08c.lock = 1;
    func_020c2e5c(irq);
    data_021fc08c.callback = callback;
    data_021fc08c.arg      = arg;
    if (func_020c8ad8()) {
        return 0;
    }
    return 3;
}
