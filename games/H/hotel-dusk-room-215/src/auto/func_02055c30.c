#include "m2c.h"

typedef struct {
    u16 a;
    u16 b;
    u16 count;
    u16 offset;
} Combo;
typedef struct {
    u8 unk_00[0x30];
    Combo *combos;
} Data;

s32 func_02098118();
extern Data data_020fd940;
extern s32 data_0211018c[];

s32 func_02055c30(void *self, u16 a, u16 b) {
    Combo *combos;
    u8 result;
    Combo *combo;
    s32 i;
    s16 *flags;
    s32 ok;
    int j;
    s32 count;

    combos = data_020fd940.combos;
    result = 0;
    for (i = 0, combo = combos; i < 3; i++, combo++) {
        if (combo->a == a && combo->b == b) {
            ok    = 1;
            j     = 0;
            flags = (s16 *) ((u8 *) combos + combo->offset);
            count = combo->count;
            for (; j < count; j++, flags++) {
                if (func_02098118(data_0211018c, *flags) == 0) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                result = 1;
                break;
            }
        }
    }
    return result;
}
