typedef unsigned int u32;
typedef int s32;
extern u32 sMemoMonsterView[];
s32 Memo_GetUnitTraitSprite(s32 traitSlot, u32 *unitType) {
    s32 spriteOffset;
    spriteOffset = 0;
    if (traitSlot == 0x34) {
        if (((sMemoMonsterView[0x24] << 0x16) >> 0x18) == 0x54) {
            spriteOffset = 0x64;
        }
        switch ((*unitType << 0x12) >> 0x1C) {
            case 0:
                return spriteOffset + 0x69;
            case 1:
                return spriteOffset + 0x69;
            case 2:
                return spriteOffset + 0x6E;
            case 3:
                return spriteOffset + 0x6A;
            case 4:
                return spriteOffset + 0x6B;
            case 5:
                return spriteOffset + 0x6D;
            case 6:
                return spriteOffset + 0x6C;
            case 7:
                return spriteOffset + 0x68;
            default:
                return spriteOffset + 0x69;
        }
    } else {
        if (((sMemoMonsterView[0x24] << 0x16) >> 0x18) == 0x55) {
            spriteOffset = 0x64;
        }
        switch ((*unitType << 8) >> 0x1D) {
            case 0:
                return spriteOffset + 0x6F;
            case 1:
                return spriteOffset + 0x70;
            case 2:
                return spriteOffset + 0x72;
            case 3:
                return spriteOffset + 0x71;
            case 4:
                return spriteOffset + 0x6F;
            case 5:
                return spriteOffset + 0x72;
            default:
                return spriteOffset + 0x6F;
        }
    }
}
