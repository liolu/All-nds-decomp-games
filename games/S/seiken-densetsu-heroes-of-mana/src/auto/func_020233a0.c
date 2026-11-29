#include "m2c.h"

s32 func_0200ee18(void *);
void func_0200ef44(void *);
void func_0200eed4(void *);
void func_02023928(s32);
void func_020322e0(void);
extern u8 data_0203a44c[];
extern u8 data_0203dfb0[];
extern void (*data_0203dfc0[])(void);
extern s32 data_0203e0c0;
extern s32 data_0203e0e4;
extern u8 data_0203e108[];

void func_020233a0(void) {
    s32 t;
    if (func_0200ee18(data_0203e108) == 0) {
        data_0203e0c0 = *(s32 *) (*(u8 **) (data_0203a44c + 4) + 0x6C);
        data_0203e0e4 = 1;
    } else if (data_0203e0c0 == *(s32 *) (*(u8 **) (data_0203a44c + 4) + 0x6C)) {
        data_0203e0e4 += 1;
    } else {
        func_0200ef44(data_0203e108);
        data_0203e0c0 = *(s32 *) (*(u8 **) (data_0203a44c + 4) + 0x6C);
        data_0203e0e4 = 1;
    }
    if (*(volatile s32 *) (data_0203dfb0 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_0203dfb0 + 8) - 1;
            *(volatile s32 *) (data_0203dfb0 + 8) = t;
            data_0203dfc0[t]();
        } while (*(volatile s32 *) (data_0203dfb0 + 8) > 0);
    }
    t             = data_0203e0e4 - 1;
    data_0203e0e4 = t;
    if (t == 0) {
        func_0200eed4(data_0203e108);
    }
    if (*(void (**)(void)) data_0203dfb0 != 0) {
        (*(void (**)(void)) data_0203dfb0)();
        *(void (**)(void)) data_0203dfb0 = 0;
    }
    func_02023928(0);
    func_020322e0();
}
