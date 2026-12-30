/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    u16 a;
    u8 b;
    u8 c;
} E;
typedef struct F {
    u8 d[0xC0];
} F;
void MIi_CpuClear32(s32, void *, s32);
void MIi_CpuCopy32(void *, void *, s32);

void DWCi_AC_SortFoundAp(s32 index, u8 *work) {
    F tmpEntry;
    E tmpInfo;
    F *entries;
    E *r11;
    F *t11;
    s32 r10;
    s32 r9;
    E *tab;
    E *r7;
    F *r6;

    r10     = index;
    tab     = (E *) (work + 0x444);
    entries = (F *) (work + 0x470);
    r9      = r10 - 1;
    if (r9 >= 0) {
        r6 = &entries[r9];
        r7 = &tab[r9];
        do {
            if (tab[r10].b < tab[r9].b) {
                break;
            }
            MIi_CpuCopy32(r7, &tmpInfo, 4);
            r11 = &tab[r10];
            MIi_CpuCopy32(r11, r7, 4);
            MIi_CpuCopy32(&tmpInfo, r11, 4);
            MIi_CpuCopy32(r6, &tmpEntry, 0xC0);
            t11 = &entries[r10];
            MIi_CpuCopy32(t11, r6, 0xC0);
            MIi_CpuCopy32(&tmpEntry, t11, 0xC0);
            r10 = r9;
            r7--;
            r6--;
            r9--;
        } while (r9 >= 0);
    }
    MIi_CpuClear32(0, &tab[0xA], 4);
    MIi_CpuClear32(0, (u8 *) entries + 0x780, 0xC0);
}
