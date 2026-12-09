/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[0x3E];
    u8 lo : 7;
    u8 sel : 1;
} Icon;
typedef struct {
    u32 used : 1;
    u32 f1 : 2;
    u32 type : 3;
    u32 rest : 26;
    u8 pad4[0x80];
    Icon *icon;
    u8 pad88[0x88];
} Obj;
extern Obj data_ov003_020acb90[0x42];
void ChangeSelObjIcon(void) {
    s32 i;
    Obj *o = data_ov003_020acb90;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->used && o->icon != NULL) {
            if (o->type == 1) {
                o->icon->sel = 0;
            } else {
                o->icon->sel = 1;
            }
        }
    }
}
