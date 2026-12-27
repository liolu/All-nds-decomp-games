#include "m2c.h"
s32 func_020b3648(void *);
s32 func_020b36fc(void *);
s32 func_0201f4e8(void *arg0, s32 arg1) {
    if (func_020b3648(arg0) == 0) {
        switch (arg1) {
            case 0:
                return func_020b36fc(arg0) == 0;
            case 1:
                return func_020b36fc(arg0) == 1;
            case 2:
                return func_020b36fc(arg0) == 2;
        }
    }
    return 1;
}
