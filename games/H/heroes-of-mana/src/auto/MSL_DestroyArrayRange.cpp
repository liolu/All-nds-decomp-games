/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void _ZSt9terminatev(void);

extern "C" void MSL_DestroyArrayRange(u32 begin, u32 end, s32 elementSize, void (*dtor)(u32)) {
    u32 current = end;
    try {
        if (current <= begin) {
            return;
        }
        do {
            current -= elementSize;
            dtor(current);
        } while (current > begin);
    } catch (...) {
        _ZSt9terminatev();
    }
}
