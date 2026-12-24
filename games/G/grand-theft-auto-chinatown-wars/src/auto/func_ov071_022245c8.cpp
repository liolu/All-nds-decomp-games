/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c(...);
void func_020bf858(...);
void func_020b7cc0(...);
void func_020b8bfc(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov071_022268a0;

void func_ov071_022245c8(s32 arg0) {
    func_020b785c(arg0 + 0x10C, arg0 + 0x124);
    ((VC0 *) (((s8 *) arg0 + 0x124)))->v();
    func_020bf858((s32) &data_021ebfe9, 0, 0, 0);
    func_020b7cc0(arg0 + 0x10C, 0xFF);
    func_020b8bfc(arg0 + 0x10C, 0x28);
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_022268a0));
}
}
