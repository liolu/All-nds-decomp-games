#include "m2c.h"

#pragma define_section INIT ".init" \
                            ".init"

extern void __register_global_object(void *, void *, void *);
extern void MI_CpuFill8(void *, s32, s32);
extern void func_020466c4(void);
extern void func_020466e0(void);
extern char data_0206dd34[];
extern char data_0206dd44[];
extern u32 data_021a9084[];
extern char data_021a9094[];
extern char data_021a90a0[];
extern char data_021a90ac[];
extern char data_021a90ec[];
extern char data_021a9af8[];
extern s32 data_021ac084[];

__declspec(INIT) void __sinit_02063d04(void) {
    data_021a9084[0x68 / 4]  = (u32) data_0206dd44;
    data_021a9084[0xa6c / 4] = 0;
    data_021a9084[0xa70 / 4] = 0x20;
    __register_global_object(data_021a90ec, func_020466c4, data_021a9094);
    data_021a9084[0x28 / 4] = (u32) data_0206dd34;
    data_021a9084[0x34 / 4] = 0;
    data_021a9084[0x38 / 4] = 0;
    data_021a9084[0x2c / 4] = 0;
    data_021a9084[0x34 / 4] = 0;
    __register_global_object(data_021a90ac, func_020466e0, data_021a90a0);
    MI_CpuFill8(data_021a9af8, 0, 0x2600);
    data_021ac084[0x74 / 4] = 0;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_02063d2c_ctor)(void) = __sinit_02063d04;
