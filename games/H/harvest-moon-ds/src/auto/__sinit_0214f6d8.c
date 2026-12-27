#include "m2c.h"
extern u8 data_022c49c8[], data_022c49bc[], data_022c535c[], data_022c5374[];
void func_0212cf44(void *);
void func_0212cf64(void);
void func_0214f040(void *, void *, void *);
void func_02141708(s32, void *, s32);
#pragma define_section initc ".init" abs32 RX
__declspec(initc) void __sinit_0214f6d8(void) {
    func_0212cf44(data_022c49c8);
    func_0214f040(data_022c49c8, func_0212cf64, data_022c49bc);
    func_02141708(-1, data_022c535c, 0x10);
    func_02141708(-1, data_022c5374, 0x10);
}
