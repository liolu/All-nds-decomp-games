/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u32 data_02158890;

typedef struct Thread {
    u8 f0[0x64];
    s32 state;
} Thread;

typedef struct ThreadInfo {
    u16 needReschedule;
    u16 f2;
    u16 irqDepth;
    u16 f6;
    Thread *current;
    Thread *list;
    void (*callback)(Thread *from, Thread *to);
} ThreadInfo;

extern ThreadInfo data_02158894;
extern Thread **data_0215888c;
extern void (*data_02158884)(Thread *from, Thread *to);
u32 func_02105504(void);
Thread *func_02103a2c(void);
s32 func_02104020(Thread *t);
void func_0210406c(Thread *t);

void func_02103940(void) {
    ThreadInfo *info = &data_02158894;
    Thread *cur;
    Thread *next;

    if (data_02158890 != 0) {
        return;
    }
    if (info->irqDepth != 0 || func_02105504() == 0x12) {
        info->needReschedule = 1;
        return;
    }
    cur  = *data_0215888c;
    next = func_02103a2c();
    if (cur == next || next == 0) {
        return;
    }
    if (cur->state != 2 && func_02104020(cur) != 0) {
        return;
    }
    if (data_02158884 != 0) {
        data_02158884(cur, next);
    }
    if (info->callback != 0) {
        info->callback(cur, next);
    }
    data_02158894.current = next;
    func_0210406c(next);
}
