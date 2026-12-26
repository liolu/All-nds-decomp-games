/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u32 w[58];
} Blk;

typedef struct OSThread OSThread;

void OS_CreateThread(OSThread *t, void (*f)(void *), void *arg, void *stack, u32 size, u32 prio);
void OS_WakeupThreadDirect(OSThread *t);
s32 func_0200dd08(void);
void func_ov123_020a5858(void);
s32 func_ov123_020a5b70(void);
s32 func_ov123_020a8c34(s32);
void func_ov123_020a76f8(void *);

extern u32 data_ov123_020d8dec;
extern s32 data_ov123_020d8df0;
extern s32 data_ov123_020d8df4;
extern u8 *(*data_ov123_020de4f4)(u32);
extern s32 data_ov123_020de4fc;
extern s32 data_ov123_020de500;
extern u8 *data_ov123_020de520;
extern s32 data_ov123_020de528;
extern s32 data_ov123_020de554;
extern s32 data_ov123_020de564;
extern s32 data_ov123_020de568;
extern s32 data_ov123_020de56c;
extern OSThread data_ov123_020de628;
extern Blk data_ov123_020de6e8;

s32 func_ov123_020a5984(u32 prio, s32 a1, s32 a2, u8 *(*alloc)(u32), s32 a4, u32 size) {
    s32 r;

    if (data_ov123_020de528 >= 1 && data_ov123_020de528 <= 5) {
        return -10;
    }
    data_ov123_020d8df4 = a1;
    data_ov123_020de528 = 7;
    data_ov123_020de56c = a2;
    data_ov123_020de4f4 = alloc;
    data_ov123_020de4fc = a4;
    data_ov123_020d8dec = size;
    r                   = func_ov123_020a8c34(a1);
    data_ov123_020de564 = 1;
    if (r < 0) {
        data_ov123_020de568 = r;
        return r;
    }
    data_ov123_020de520 = data_ov123_020de4f4(data_ov123_020d8dec);
    if (data_ov123_020de520 == 0) {
        data_ov123_020de568 = -1;
        return -1;
    }
    if (func_0200dd08() != 1) {
        data_ov123_020de568 = -9;
        return -9;
    }
    OS_CreateThread(&data_ov123_020de628, func_ov123_020a76f8, 0, data_ov123_020de520 + (data_ov123_020d8dec & ~7),
                    data_ov123_020d8dec, prio);
    data_ov123_020de528 = 1;
    data_ov123_020d8df0 = func_ov123_020a5b70() + 60000;
    data_ov123_020de500 = 0;
    __builtin__clear(&data_ov123_020de6e8, sizeof(Blk));
    func_ov123_020a5858();
    OS_WakeupThreadDirect(&data_ov123_020de628);
    data_ov123_020de554 = 1;
    return 1;
}
