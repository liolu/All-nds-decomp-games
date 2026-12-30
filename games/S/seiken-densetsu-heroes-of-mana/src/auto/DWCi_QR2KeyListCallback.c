#include "m2c.h"

void qr2_keybuffer_add(s32, s32);
extern u8 data_ov123_020dcde8[];

void DWCi_QR2KeyListCallback(s32 a, s32 b) {
    u8 *p;
    s32 i;
    switch (a) {
        case 0:
            qr2_keybuffer_add(b, 8);
            qr2_keybuffer_add(b, 0xA);
            qr2_keybuffer_add(b, 0x32);
            qr2_keybuffer_add(b, 0x33);
            qr2_keybuffer_add(b, 0x34);
            qr2_keybuffer_add(b, 0x35);
            qr2_keybuffer_add(b, 0x36);
            p = data_ov123_020dcde8;
            for (i = 0; i < 0x9A; i++) {
                if (*p != 0) {
                    qr2_keybuffer_add(b, *p);
                }
                p += 0xC;
            }
            break;
        case 1:
            return;
        case 2:
            break;
    }
}
