#include "m2c.h"
s32 func_0209b694(void *);
s32 func_0209b748(void *);
s32 func_02019adc(void *arg0, s32 arg1) {
    if (func_0209b694(arg0) == 0) {
        switch (arg1) {
            case 0:
                return func_0209b748(arg0) == 0;
            case 1:
                return func_0209b748(arg0) == 1;
            case 2:
                return func_0209b748(arg0) == 2;
        }
    }
    return 1;
}
