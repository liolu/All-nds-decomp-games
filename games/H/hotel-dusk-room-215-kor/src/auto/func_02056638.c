#include "m2c.h"

typedef struct {
    u8 unk_00[0xA0];
    u8 kind[16];
} Rule;
typedef struct {
    u8 unk_00[0x2C];
    Rule *rules;
} Data;

s32 func_02099fc4(void *, s16);
s32 func_02099ffc(void *, s16);
s32 func_02099fdc(void *, s16, s16);
void func_02099f84(void *, s16);
extern Data data_020fdd80;
extern s32 data_021105f8[];

void func_02056638(void) {
    s32 all;
    int i;
    s32 has;
    s32 any;
    int j;
    u8 *kind;
    int offset;

    for (i = 0, offset = 0; i < 128; i++, offset += 0xB0) {
        all = 1;
        has = 0;
        any = 0;

        if (func_02099fc4(data_021105f8, i) != 0 && func_02099ffc(data_021105f8, i) == 0) {
            kind = (u8 *) data_020fdd80.rules + offset;

            for (j = 0; j < 16; kind++, j++) {
                if (kind[0xA0] == 1) {
                    if (func_02099fdc(data_021105f8, i, j) != 0) {
                        any = 1;
                    }
                } else if (kind[0xA0] == 3) {
                    if (func_02099fdc(data_021105f8, i, j) == 0) {
                        all = 0;
                    }
                    has = 1;
                }
            }
            if (any || (all && has)) {
                func_02099f84(data_021105f8, i);
            }
        }
    }
}
