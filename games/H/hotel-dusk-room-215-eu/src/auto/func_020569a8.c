#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    u8 kind[16];
} Rule;
typedef struct {
    u8 unk_00[0x2C];
    Rule *rules;
} Data;

s32 func_0209a060(void *, s16);
s32 func_0209a098(void *, s16);
s32 func_0209a078(void *, s16, s16);
void func_0209a020(void *, s16);
extern Data data_02100e20;
extern s32 data_02113694[];

void func_020569a8(void) {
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

        if (func_0209a060(data_02113694, i) != 0 && func_0209a098(data_02113694, i) == 0) {
            kind = (u8 *) &data_02100e20.rules[(u32) i];

            for (j = 0; j < 16; kind++, j++) {
                if (kind[0x70] == 1) {
                    if (func_0209a078(data_02113694, i, j) != 0) {
                        any = 1;
                    }
                } else if (kind[0x70] == 3) {
                    if (func_0209a078(data_02113694, i, j) == 0) {
                        all = 0;
                    }
                    has = 1;
                }
            }
            if (any || (all && has)) {
                func_0209a020(data_02113694, i);
            }
        }
    }
}
