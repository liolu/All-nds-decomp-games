/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

extern u8 *sKeyboard;
void WifiSetupOam_Delete(s32);
void DWCi_FNTlDelete(s32);
void DWCi_HEAPlFree_(void *);
void DWCi_OBJlDelete(s32);
void DWCi_TSKlDelete(s32, s32);

void WifiSetupKeyboard_DestroyTask(s32 task) {
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    DWCi_TSKlDelete(0, task);
    i = 0;
    do {
        j = 0;
        do {
            DWCi_FNTlDelete(*(s32 *) ((i << 4) + (s32) sKeyboard + j * 4));
            if (i == 0) {
                WifiSetupOam_Delete(((s32 *) (sKeyboard + 0x104))[j]);
            }
            j += 1;
        } while (j < 4);
        i += 1;
    } while (i < 3);
    k = 0;
    do {
        WifiSetupOam_Delete(((s32 *) (sKeyboard + 0xFC))[k]);
        k += 1;
    } while (k < 2);
    m = 0;
    do {
        DWCi_OBJlDelete(((s32 *) (sKeyboard + 0xEC))[m]);
        m += 1;
    } while (m < 4);
    n = 0;
    do {
        DWCi_OBJlDelete(((s32 *) (sKeyboard + 0x30))[n]);
        n += 1;
    } while (n < 0x2F);
    DWCi_HEAPlFree_(&sKeyboard);
}
