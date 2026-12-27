/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct StatB070 {
    u8 unk_000[0x66];
    u16 state;           /* 0x66 */
} StatB070;

typedef struct UnitB070 {
    u8 unk_00[0x44];
    StatB070 *stat;
} UnitB070;

typedef struct FieldB070 {
    u8 unk_00[0x3C];
    UnitB070 *units[24];
} FieldB070;

typedef struct BtlB070 {
    u8 unk_00[0x28];
    FieldB070 *field;   /* 0x28 */
} BtlB070;

int func_0204ef0c(int min, int max);
void func_0206a3dc(StatB070 *stat, int mask);
void func_020693d4(StatB070 *stat, s32 arg);

static inline UnitB070 *GetUnitB070(FieldB070 *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

void func_ov006_020cb070(BtlB070 *self, u8 arg1) {
    u16 bits[10];
    StatB070 *stat;
    u32 state;
    int count;
    u32 bit;
    int i;
    s32 pick;
    s32 chosen;

    stat  = GetUnitB070(self->field, arg1)->stat;
    state = stat->state;
    count = 0;
    bit   = 1;
    for (i = 0; i < 10; i++) {
        switch (i) {
            case 0:
            case 3:
            case 8:
            case 9:
                break;
            default:
                if (state & bit) {
                    bits[count] = bit;
                    count++;
                }
                break;
        }
        bit <<= 1;
    }
    if (count == 0) {
        return;
    }
    pick   = func_0204ef0c(0, count);
    chosen = bits[pick];
    stat   = GetUnitB070(self->field, arg1)->stat;
    func_0206a3dc(stat, (u16) chosen);
    func_020693d4(stat, 0);
}
