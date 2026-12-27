/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk4;
} Object;

extern Object data_020b38ec;
extern s32 data_020b38f4[3];
void func_02035a30(Object *self);
void func_02035a40(void);
void func_0201fc20(void *object, void (*destructor)(void), void *node);

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_0208ecb0(void) {
    func_02035a30(&data_020b38ec);
    func_0201fc20(&data_020b38ec, func_02035a40, data_020b38f4);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_0208ecb0_ctor)(void) = __sinit_0208ecb0;
