/* compiler: 1.2/sp2p3 */
/* SPLIT SYMBOL: target = func_ov123_0206cb04 (0xa8) + func_ov123_0206cbac (0xc, the trailing epilogue add sp/pop/bx, no refs).
 * With size=0xb4 this C is byte-identical. */
#include "m2c.h"

typedef struct Msg {
    s32 (*fn)(struct Msg *);
    u8 *p4;
    void *p8;
} Msg;

s32 OS_ReadMessage(void *, void *, s32);
void OS_EnableScheduler(void);
s32 func_02010560(void);
void func_0200dd58(void);
void func_0200ec4c(void *, void *, s32);
void func_0200ecf8(void *, s32, s32);
void func_02010574(s32);
void func_ov123_0206ccf0(Msg *);

void func_ov123_0206cb04(void *q) {
    Msg *msg;
    s32 r8;
    s32 r7;

    for (;;) {
        OS_ReadMessage(q, &msg, 1);
        if (msg == 0) {
            return;
        }
        r7 = msg->fn(msg);
        r8 = func_02010560();
        func_0200dd58();
        func_0200ec4c(q, 0, 0);
        if (msg->p4 != 0) {
            *(s32 *) (msg->p4 + 0x6C) = r7;
        }
        if (msg->p8 != 0) {
            func_0200ecf8(msg->p8, r7, 0);
        }
        func_ov123_0206ccf0(msg);
        OS_EnableScheduler();
        func_02010574(r8);
    }
}
