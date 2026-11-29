#include "m2c.h"

s32 func_0200e6dc(void *);
void func_0200e5c0(void *);
void func_0200e644(void *);
void func_020210ac(s32);
void func_0202fcec(void);
extern u8 data_02038660[];
extern u8 data_02041c30[];
extern void (*data_02041c40[])(void);
extern s32 data_02041d40;
extern s32 data_02041d64;
extern u8 data_02041d88[];

void func_02020b24(void) {
    s32 t;
    if (func_0200e6dc(data_02041d88) == 0) {
        data_02041d40 = *(s32 *) (*(u8 **) (data_02038660 + 4) + 0x6C);
        data_02041d64 = 1;
    } else if (data_02041d40 == *(s32 *) (*(u8 **) (data_02038660 + 4) + 0x6C)) {
        data_02041d64 += 1;
    } else {
        func_0200e5c0(data_02041d88);
        data_02041d40 = *(s32 *) (*(u8 **) (data_02038660 + 4) + 0x6C);
        data_02041d64 = 1;
    }
    if (*(volatile s32 *) (data_02041c30 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_02041c30 + 8) - 1;
            *(volatile s32 *) (data_02041c30 + 8) = t;
            data_02041c40[t]();
        } while (*(volatile s32 *) (data_02041c30 + 8) > 0);
    }
    t             = data_02041d64 - 1;
    data_02041d64 = t;
    if (t == 0) {
        func_0200e644(data_02041d88);
    }
    if (*(void (**)(void)) data_02041c30 != 0) {
        (*(void (**)(void)) data_02041c30)();
        *(void (**)(void)) data_02041c30 = 0;
    }
    func_020210ac(0);
    func_0202fcec();
}
