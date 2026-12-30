#include "m2c.h"

s32 WifiSetupPool_NewWithItems(s32, s32, s32);
s32 WifiSetupHeap_Alloc(s32, s32);
s32 DWCi_LSTlPushFront(s32, void *);
s32 DWCi_LSTlPushBack(s32, void *);
s32 DWCi_LSTlForm();
extern s32 sObjVram;

void DWCi_OVRlInit(void) {
    s32 offset;
    s32 screen;
    void *block;
    void *block2;

    sObjVram = WifiSetupHeap_Alloc(0x340, 4);
    screen   = 0;
    offset   = 0;
    do {
        M2C_FIELD((sObjVram + offset), s32 *, 0x19C) = WifiSetupPool_NewWithItems(0x20, sObjVram + offset, 0xC);
        M2C_FIELD((sObjVram + offset), s32 *, 0x198) = DWCi_LSTlForm();
        M2C_FIELD((sObjVram + offset), s16 *, 0x188) = 0x300;
        M2C_FIELD((sObjVram + offset), s16 *, 0x194) = 0x400;
        block                                        = sObjVram + offset;
        DWCi_LSTlPushFront(M2C_FIELD(block, s32 *, 0x198), block + 0x180);
        block2 = sObjVram + offset;
        DWCi_LSTlPushBack(M2C_FIELD(block2, s32 *, 0x198), block2 + 0x18C);
        screen += 1;
        offset += 0x1A0;
    } while (screen < 2);
}
