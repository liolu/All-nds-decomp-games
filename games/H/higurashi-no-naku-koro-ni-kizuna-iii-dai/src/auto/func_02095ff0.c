#include "m2c.h"

typedef struct {
    u8 pad[0x2C];
    s32 unk_2C;
} S;
extern S data_022bafa8;

s32 func_02095ff0(void) {
    switch (data_022bafa8.unk_2C) {
        case 1:
        case 2:
            return 1;
    }
    return 0;
}
