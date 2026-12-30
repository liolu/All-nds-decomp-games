/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupOam_SetVisibility(u8 *block, s32 index, s32 mode, s32 affineIndex) {
    u32 *tab;
    s32 i;
    u32 hi;
    u32 t;

    tab = *(u32 **) (block + 8);
    if (index >= 0) {
        if (mode != 0x100 && mode != 0x300) {
            t              = tab[index * 2] & 0xC1FFFCFF;
            tab[index * 2] = t | mode;
            return;
        }
        t              = tab[index * 2] & 0xC1FFFCFF;
        tab[index * 2] = t | mode | (affineIndex << 0x19);
        return;
    }
    i = 0;
    if ((s32) block[0xC] <= 0) {
        return;
    }
    hi = affineIndex << 0x19;
    do {
        if (mode != 0x100 && mode != 0x300) {
            t          = tab[i * 2] & 0xC1FFFCFF;
            tab[i * 2] = t | mode;
        } else {
            t          = tab[i * 2] & 0xC1FFFCFF;
            tab[i * 2] = hi | (t | mode);
        }
        i += 1;
    } while (i < (s32) block[0xC]);
}
