/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_020702c0(s32 *, s32, s32);
s32 func_02070324(s32 *, s32, s32);
void func_021094a0(s32 *);

s32 func_02070364(s32 arg0, s32 arg1) {
    s32 file[18];
    s32 result;
    s32 size = func_02070324(file, arg0, arg0);

    if (size <= 0) {
        return 0;
    }
    result = func_020702c0(file, arg1, size);
    func_021094a0(file);
    return result;
}
