/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206e0c4();
s32 func_0206e4b4();
s32 func_020597c4();

s32 func_0206e4ec(s32 arg0, s32 arg1) {
    u32 kind;

    if (func_0206e0c4(arg0, arg1) == 1 || func_0206e4b4(arg0, arg1) == 1) {
        kind = (u32) func_020597c4(arg1);
        if (kind <= 6) {
            switch (kind) {
            case 2:
            case 3:
            case 4:
            case 6:
                return 1;
            }
        }
    }
    return 0;
}
