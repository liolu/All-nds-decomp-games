#include "m2c.h"
typedef struct {
    u8 state, prev, flags, t3, t4;
} G;
extern G data_022caeac;
void func_02115f7c(void *);
void func_021160a8(void);
void func_02115b64(void);
void func_02115be4(void);
void func_02115cf8(void);
s32 func_0211c7d4(void *);
void func_02115ff0(s32, s32);
void func_021158ac(void);
void func_021154ec(u8 *self) {
    if (!(data_022caeac.flags & 1)) {
        return;
    }
    if (data_022caeac.flags & 8) {
        if (data_022caeac.flags & 0x10) {
            if (++data_022caeac.t4 >= 8) {
                data_022caeac.flags &= ~8;
                *(u32 *) 0x4000000 &= ~0xE000;
            }
        } else {
            if (--data_022caeac.t4 == 0) {
                data_022caeac.flags &= ~0x28;
                func_02115f7c((void *) 0x6003500);
                *(u32 *) 0x4000000 &= ~0xE000;
                data_022caeac.state = 4;
                if (data_022caeac.prev != 4) {
                    func_021160a8();
                    data_022caeac.prev = 4;
                }
            }
        }
    }
    if (data_022caeac.flags & 2) {
        if (data_022caeac.flags & 4) {
            if (--data_022caeac.t3 == 0) {
                data_022caeac.flags &= ~2;
            }
        } else {
            if (++data_022caeac.t3 >= 10) {
                data_022caeac.flags &= ~3;
            }
        }
    }
    switch (data_022caeac.state) {
        case 0:
            func_02115b64();
            break;
        case 1:
            func_02115be4();
            break;
        case 2:
            if (!(data_022caeac.flags & 0xA)) {
                func_02115cf8();
                if (func_0211c7d4(self + 8) == 0) {
                    func_02115ff0(4, 0);
                }
            }
            break;
    }
    func_021158ac();
}
