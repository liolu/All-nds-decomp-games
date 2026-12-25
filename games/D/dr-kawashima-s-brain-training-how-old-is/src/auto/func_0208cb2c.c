/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0208cc80(s32, s32, s32, s32, s32, void *, void *, void *, s32);
void func_0208cf84(void);
void func_0208ce90(void);
void func_0208ccb8(void);

void func_0208cb2c(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4) {
    s32 n;

    if (arg4 == 4) {
        n = 0x20;
    } else {
        n = 0x10;
    }
    func_0208cc80(a0, a1, a2, a3, arg4, (void *) func_0208cf84, (void *) func_0208ce90, (void *) func_0208ccb8, n);
}
