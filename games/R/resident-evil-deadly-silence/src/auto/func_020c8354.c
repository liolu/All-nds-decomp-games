/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
typedef struct {
    u8 pad0[0x1D];
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 b22;
    u8 b23;
    u8 pad24[8];
    s32 choice;
    u8 pad30[0x1C];
    u8 *title;
} Work;
extern Work data_0213b890;
extern void (*const data_021258cc[])(void);
void func_020c6364(void);
void func_020c6194(void);
void func_020c8a80(void);
s32 func_020c0148(void *cursor);

void func_020c8354(void) {
    data_021258cc[data_0213b890.sub]();
    func_020c6364();
    func_020c6194();
    if (data_0213b890.blink == 1) {
        func_020c8a80();
    }
    if (data_0213b890.blink == 1) {
        if (func_020c0148(data_0213b890.title + 0x314) == 1) {
            {
                data_0213b890.step = 3;
                data_0213b890.sub  = 0;
            }
            return;
        }
    }
}
