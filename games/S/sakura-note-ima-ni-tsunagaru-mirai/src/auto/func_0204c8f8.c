/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
f32 func_0202ac44(void *, s32);
void *func_02040d20(void *, s32);
void func_02058fa8(void *, s32, s32, s32);
extern u8 data_021c0570[];

s32 func_0204c8f8(void *self) {
    void *obj = func_02040d20(data_021c0570, func_0202abf8(self, 0));

    func_02058fa8(obj, (s32) (func_0202ac44(self, 1) > 0 ? 4096.0f * func_0202ac44(self, 1) + 0.5f : 4096.0f * func_0202ac44(self, 1) - 0.5f), (s32) (func_0202ac44(self, 2) > 0 ? 4096.0f * func_0202ac44(self, 2) + 0.5f : 4096.0f * func_0202ac44(self, 2) - 0.5f), func_0202abf8(self, 3));
    return 1;
}
