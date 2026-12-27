#include "m2c.h"
typedef struct {
    u8 state, prev, flags, t3, t4;
} G;
extern G data_022bc140;
void func_0212215c(void *);
void func_02122288(void);
void func_021219c4(void);
void func_02121b78(void);
void func_02121e44(void);
s32 func_02128058(void *);
void func_021221d0(s32, s32);
void func_021215b4(void);
void func_0212119c(u8 *self) {
    if (!(data_022bc140.flags & 1)) {
        return;
    }
    if (data_022bc140.flags & 8) {
        if (data_022bc140.flags & 0x10) {
            if (++data_022bc140.t4 >= 8) {
                data_022bc140.flags &= ~8;
                *(u32 *) 0x4000000 &= ~0xE000;
            }
        } else {
            if (--data_022bc140.t4 == 0) {
                data_022bc140.flags &= ~0x28;
                func_0212215c((void *) 0x6003500);
                *(u32 *) 0x4000000 &= ~0xE000;
                data_022bc140.state = 4;
                if (data_022bc140.prev != 4) {
                    func_02122288();
                    data_022bc140.prev = 4;
                }
            }
        }
    }
    if (data_022bc140.flags & 2) {
        if (data_022bc140.flags & 4) {
            if (--data_022bc140.t3 == 0) {
                data_022bc140.flags &= ~2;
            }
        } else {
            if (++data_022bc140.t3 >= 10) {
                data_022bc140.flags &= ~3;
            }
        }
    }
    switch (data_022bc140.state) {
        case 0:
            func_021219c4();
            break;
        case 1:
            func_02121b78();
            break;
        case 2:
            if (!(data_022bc140.flags & 0xA)) {
                func_02121e44();
                if (func_02128058(self + 8) == 0) {
                    func_021221d0(4, 0);
                }
            }
            break;
    }
    func_021215b4();
}
