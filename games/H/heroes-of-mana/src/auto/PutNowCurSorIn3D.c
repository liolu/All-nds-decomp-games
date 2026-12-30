/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 type : 2;
    u32 time : 16;
    u32 rest : 14;
    s16 x;
    s16 y;
    u16 color;
    u16 pad;
} BattleCursor;

typedef struct {
    u8 pad[0x434];
    BattleCursor cursor;
} CursorView;

extern s32 PutOneGridPol(s32, s32, s32, s32, s32);
extern void setMaskShadow(void);
extern void putBoxShadowAddSub(void *);
extern void setShadowPol(s32, u16);
extern DisplayWork *gDisplay;
extern u8 data_ov003_020a9b54[];

void PutNowCurSorIn3D(void) {
    s32 i;
    s32 offset;
    s32 remaining;
    CursorView *view;
    BattleCursor *cursor;
    s32 transX;
    s32 transY;
    volatile u32 *regs = (volatile u32 *) REG_MTX_PUSH_ADDR;

    if (gBattle->eventRunning != 0) {
        return;
    }
    i      = 0;
    offset = 0;
    do {
        view = (CursorView *) ((u8 *) gBattle + offset);
        if (view->cursor.type == 2) {
            PutOneGridPol(view->cursor.x, view->cursor.y, 0x3E0, 2, 0x0FFFFFFF);
        } else if (view->cursor.type != 0) {
            regs[0] = 0;
            view    = (CursorView *) ((u8 *) gBattle + offset);
            transY  = (view->cursor.y - 0x14) << 14;
            transX  = view->cursor.x - 0x14;
            transX <<= 14;
            regs[0xB] = transX;
            regs[0xB] = 0;
            regs[0xB] = transY;
            regs[0xA] = 0x28000;
            regs[0xA] = 0x190000;
            regs[0xA] = 0x28000;
            setMaskShadow();
            putBoxShadowAddSub(data_ov003_020a9b54);
            setShadowPol(1, ((CursorView *) ((u8 *) gBattle + offset))->cursor.color);
            putBoxShadowAddSub(data_ov003_020a9b54);
            regs[1] = 1;
            cursor  = (BattleCursor *) ((u8 *) gBattle + 0x434 + offset);
            if (cursor->time != 0) {
                remaining = cursor->time - *(s32 *) (((u8 *) gDisplay) + 0xAF4);
                if (remaining <= 0) {
                    cursor->time = 0;
                    cursor       = (BattleCursor *) ((u8 *) gBattle + 0x434 + offset);
                    cursor->type = 0;
                } else {
                    cursor->time = remaining;
                }
            }
        }
        offset += 12;
        i++;
    } while (i < 3);
}
