/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 *c;
    s32 *d;
    s32 *e;
} FI;

void NNSi_G2dUnpackNFT(u8 *header) {
    u8 *block;
    s32 i;
    FI *finf;
    FI *cwdh;
    FI *cmap;

    i     = 0;
    block = header + *(u16 *) (header + 0xC);
    if ((s32) * (u16 *) (header + 0xE) <= 0) {
        return;
    }
    do {
        switch (*(u32 *) block) {
            case 0x46494E46:
                finf    = (FI *) (block + 8);
                finf->c = (s32 *) ((u8 *) finf->c + (s32) header);
                if (finf->d != NULL) {
                    finf->d = (s32 *) ((u8 *) finf->d + (s32) header);
                }
                if (finf->e != NULL) {
                    finf->e = (s32 *) ((u8 *) finf->e + (s32) header);
                }
                break;
            case 0x43574448:
                cwdh = (FI *) (block + 8);
                if (cwdh->b != 0) {
                    cwdh->b += (s32) header;
                }
                break;
            case 0x434D4150:
                cmap = (FI *) (block + 8);
                if (cmap->c != NULL) {
                    cmap->c = (s32 *) ((u8 *) cmap->c + (s32) header);
                }
                break;
            case 0x43474C50:
                break;
        }
        i += 1;
        block += *(s32 *) (block + 4);
    } while (i < (s32) * (u16 *) (header + 0xE));
}
