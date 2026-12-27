#include "m2c.h"
s32 func_020ae30c(void *);
s32 func_020ae294(void *);
s32 func_020172a8(void *arg0, s32 arg1) {
    if (func_020ae30c(arg0) == 0) {
        switch (arg1) {
            case 0:
                return func_020ae294(arg0) == 0;
            case 1:
                return func_020ae294(arg0) == 1;
            case 2:
                return func_020ae294(arg0) == 2;
        }
    }
    return 1;
}
