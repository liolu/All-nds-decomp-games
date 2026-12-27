#include "m2c.h"
typedef struct {
    u8 state, prev, flags, t3, t4;
} G;
extern G data_022c6d40;
void func_0212d13c(void *);
void func_0212d268(void);
void func_0212c9cc(void);
void func_0212cb80(void);
void func_0212ce24(void);
s32 func_02132f24(void *);
void func_0212d1b0(s32, s32);
void func_0212c5e4(void);
void func_0212c1cc(u8 *self) {
    if (!(data_022c6d40.flags & 1)) {
        return;
    }
    if (data_022c6d40.flags & 8) {
        if (data_022c6d40.flags & 0x10) {
            if (++data_022c6d40.t4 >= 8) {
                data_022c6d40.flags &= ~8;
                *(u32 *) 0x4000000 &= ~0xE000;
            }
        } else {
            if (--data_022c6d40.t4 == 0) {
                data_022c6d40.flags &= ~0x28;
                func_0212d13c((void *) 0x6003500);
                *(u32 *) 0x4000000 &= ~0xE000;
                data_022c6d40.state = 4;
                if (data_022c6d40.prev != 4) {
                    func_0212d268();
                    data_022c6d40.prev = 4;
                }
            }
        }
    }
    if (data_022c6d40.flags & 2) {
        if (data_022c6d40.flags & 4) {
            if (--data_022c6d40.t3 == 0) {
                data_022c6d40.flags &= ~2;
            }
        } else {
            if (++data_022c6d40.t3 >= 10) {
                data_022c6d40.flags &= ~3;
            }
        }
    }
    switch (data_022c6d40.state) {
        case 0:
            func_0212c9cc();
            break;
        case 1:
            func_0212cb80();
            break;
        case 2:
            if (!(data_022c6d40.flags & 0xA)) {
                func_0212ce24();
                if (func_02132f24(self + 8) == 0) {
                    func_0212d1b0(4, 0);
                }
            }
            break;
    }
    func_0212c5e4();
}
