#include "m2c.h"

extern M2C_UNK data_0203863c;

u32 func_0200fa98(void);
void func_0200faac(u32 arg0);
void func_0200db58(void);
void func_0200e1a4(void);
void func_0200e6a0(void *arg0);
void func_0200dcf4(void *arg0);
void func_0200d724(s32 arg0, void *arg1);
void func_0200d808(void *arg0);
void func_0200dda0(void *arg0);
void func_0200e1d8(void);
void func_0200de58(void);

void func_0200dbb4(u8 *param_1) {
    u32 state;

    state = func_0200fa98();
    if (*(u8 **) ((u8 *) &data_0203863c + 0x28) == param_1) {
        func_0200db58();
    }
    func_0200e1a4();
    func_0200e6a0(param_1);
    func_0200dcf4(param_1);
    if (*(u32 *) (param_1 + 0x78) != 0) {
        func_0200d724(*(u32 *) (param_1 + 0x78), param_1);
    }
    func_0200d808(param_1);
    *(u32 *) (param_1 + 0x64) = 2;
    func_0200dda0(param_1 + 0x9C);
    func_0200e1d8();
    func_0200faac(state);
    func_0200de58();
}
