#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    u8 kind[16];
} Rule;
typedef struct {
    u8 unk_00[0x2C];
    Rule *rules;
} Data;

s32 func_0209854c(void *, s16);
s32 func_02098584(void *, s16);
s32 func_02098564(void *, s16, s16);
void func_0209850c(void *, s16);
extern Data data_020fde40;
extern s32 data_0211020c[];

void func_02056170(void) {
    s32 all;
    int i;
    s32 has;
    s32 any;
    int j;
    u8 *kind;

    for (i = 0; i < 128; i++) {
        all = 1;
        has = 0;
        any = 0;

        if (func_0209854c(data_0211020c, i) != 0 && func_02098584(data_0211020c, i) == 0) {
            kind = (u8 *) &data_020fde40.rules[(u32) i];

            for (j = 0; j < 16; kind++, j++) {
                if (kind[0x70] == 1) {
                    if (func_02098564(data_0211020c, i, j) != 0) {
                        any = 1;
                    }
                } else if (kind[0x70] == 3) {
                    if (func_02098564(data_0211020c, i, j) == 0) {
                        all = 0;
                    }
                    has = 1;
                }
            }
            if (any || (all && has)) {
                func_0209850c(data_0211020c, i);
            }
        }
    }
}
