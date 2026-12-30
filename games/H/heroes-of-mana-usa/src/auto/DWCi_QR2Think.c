/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x10];
    void *p10;
    u8 unk_14;
    u8 c15;
    u8 unk_16[0x1A0 - 0x16];
    s32 st;
} Gs;

typedef struct {
    u8 unk_0[0xB4];
    s32 fb4;
} Obj;

void qr2_think(Obj *o);
Gs *DWCi_GetMatchWork(void);
void qr2_send_statechanged(void *p);

void DWCi_QR2Think(Obj *o) {
    if (o == NULL) {
        return;
    }
    qr2_think(o);
    if (o->fb4 != 0) {
        return;
    }
    switch (DWCi_GetMatchWork()->c15) {
        case 0:
        case 1:
            switch (DWCi_GetMatchWork()->st) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 6:
                case 11:
                    qr2_send_statechanged(DWCi_GetMatchWork()->p10);
                    break;
            }
            break;
        case 2:
            if (DWCi_GetMatchWork()->st == 11) {
                qr2_send_statechanged(DWCi_GetMatchWork()->p10);
            }
            break;
    }
}
