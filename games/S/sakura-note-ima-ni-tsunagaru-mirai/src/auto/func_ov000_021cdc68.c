#include "m2c.h"

s32 func_020598d4();
void func_ov000_021c3918();
void func_ov000_021cdc68(s32 arg0) {
    if (func_020598d4(arg0, 0, 1) != 0) {
        func_ov000_021c3918(arg0, 1);
        return;
    }
    func_ov000_021c3918(arg0, 2);
}
