/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202a904();
void func_01ffe6b4();

void func_0202ac68(s32 arg0, s32 arg1, s32 arg2) {
    s32 obj;

    obj = func_0202a904(arg1, arg2);
    if (obj == 0) {
        func_01ffe6b4(arg0, 0);
        return;
    }
    (*(void (**)(s32, s32))(*(s32 *) obj + 0x38))(arg0, obj);
}
