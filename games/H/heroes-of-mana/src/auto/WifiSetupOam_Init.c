#include "m2c.h"

s32 WifiSetupPool_NewWithItems(s32, s32, s32);
s32 WifiSetupHeap_Alloc(s32, s32);
s32 DWCi_LSTlPushFront(s32, void *);
s32 DWCi_LSTlPushBack(s32, void *);
s32 DWCi_LSTlForm();
s32 DWCi_OBJlFormGx(s32, s32);
extern s32 sOamManager;

void WifiSetupOam_Init(void) {
    s32 offset;
    s32 i;
    void *screenPool;
    void *screenPool2;

    sOamManager = WifiSetupHeap_Alloc(0x450, 4);
    i           = 0;
    offset      = 0;
    do {
        M2C_FIELD((sOamManager + offset), s32 *, 0x224) = WifiSetupPool_NewWithItems(0x20, sOamManager + offset, 0x10);
        M2C_FIELD((sOamManager + offset), s32 *, 0x220) = DWCi_LSTlForm();
        M2C_FIELD((sOamManager + offset), s32 *, 0x208) = DWCi_OBJlFormGx(i, 0x40);
        M2C_FIELD((sOamManager + offset), s32 *, 0x218) = (DWCi_OBJlFormGx(i, 0x7F) + 8);
        screenPool                                      = sOamManager + offset;
        DWCi_LSTlPushFront(M2C_FIELD(screenPool, s32 *, 0x220), screenPool + 0x200);
        screenPool2 = sOamManager + offset;
        DWCi_LSTlPushBack(M2C_FIELD(screenPool2, s32 *, 0x220), screenPool2 + 0x210);
        offset += 0x228;
        i += 1;
    } while (i < 2);
}
