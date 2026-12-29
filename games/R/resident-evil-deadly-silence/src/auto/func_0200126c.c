/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 damage;
    s16 unk2[5];
} Damage;

typedef struct {
    u8 unk_00[0x7E];
    Damage table[1][10];
} DamageTable;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Weapon;

typedef struct {
    u8 unk_00[0xF4D];
    u8 character;
} World;

extern Weapon data_0213bdcc;
extern World data_02143cc0;
extern Damage data_02119d02[][10];
extern Damage data_0211a662[][10];
extern DamageTable data_02119324;
s32 func_02000f6c(s32 kind, s32 damage, s32 weapon);

/* Damage of a weapon for the current difficulty. */
s32 func_0200126c(s32 kind, s32 target, s32 weapon) {
    s32 damage;

    if ((data_0213bdcc.flags & 0x40000) || (data_0213bdcc.flags & 0x10000)) {
        damage = data_0211a662[target][weapon].damage;
    } else if (data_0213bdcc.flags & 0x20000) {
        damage = data_02119324.table[target][weapon].damage;
    } else {
        damage = data_02119d02[target][weapon].damage;
    }
    if (weapon == 1 && data_02143cc0.character == 1) {
        if (target == 0 || target == 1 || target == 0x11) {
            damage += 3;
        } else if (target == 2) {
            damage += 7;
        }
    }
    return func_02000f6c(kind, damage, weapon);
}
