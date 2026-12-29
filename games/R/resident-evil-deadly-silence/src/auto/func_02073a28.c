/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 state;
} Scene;

typedef struct {
    u8 unk_00[0xA8];
    void (*next)(void);
} Global;

void func_0200f6e0(s32);
void func_0200f768(s32);
void func_0200f7f0(s32);
void func_0200f884(void);
void func_0200fa98(void);
void func_0200fae8(void);
void func_0208f844(void);
void func_0209b6b8(void);
void func_020aeba0(void);
void func_020ff204(s32, s32, s32);
void func_0210553c(s32);
extern Scene data_0214dc2c;
extern s32 (*data_0211da60[])(Scene *);
extern u8 data_0213ad48[];
extern u8 data_02147cc0[];
extern Global data_0213b2b4;

s32 func_02073a28(void) {
    s32 result = data_0211da60[data_0214dc2c.state](&data_0214dc2c);

    if (result == 0) {
        return 0;
    }
    if (result == 2) {
        data_02147cc0[0x541] = 0;
        if (data_0213ad48[4] == 0 && data_0213ad48[6] == 0) {
            func_0210553c(0x42484453);
        } else {
            func_020aeba0();
            func_0200fae8();
            func_0200fa98();
            func_0200f884();
            func_020ff204(1, 0, 0);
            *(volatile u16 *) 0x04000304 &= ~0x8000;
            func_0200f7f0(4);
            func_0200f768(5);
            func_0200f6e0(2);
            if (data_0213ad48[6] != 0) {
                data_0213b2b4.next = func_0208f844;
            } else {
                data_0213b2b4.next = func_0209b6b8;
            }
        }
    }
    return 1;
}
