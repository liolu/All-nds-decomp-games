/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202ae18();
void func_01ffe6b4();

void func_0202b000(s32 arg0, s32 arg1) {
    s32 obj;

    obj = func_0202ae18(arg1);
    if (obj == 0) {
        func_01ffe6b4(arg0, 0);
        return;
    }
    (*(void (**)(s32, s32))(*(s32 *) obj + 0x38))(arg0, obj);
}
