#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 pad[0x1c];
} E;
s32 Event_ReadOperandValue(s32);
extern E data_ov119_020f1eac[];
extern u8 *data_ov119_020f2f68;
void Event_Cmd27_SetBgPosition(void) {
    s32 i                    = Event_ReadOperandValue(1);
    data_ov119_020f1eac[i].x = Event_ReadOperandValue(3);
    data_ov119_020f1eac[i].y = Event_ReadOperandValue(5);
    if (data_ov119_020f1eac[i].x >= 0x100) {
        data_ov119_020f1eac[i].x = 0x100;
    }
    if (data_ov119_020f1eac[i].x < 0) {
        data_ov119_020f1eac[i].x = 0;
    }
    if (data_ov119_020f1eac[i].y >= 0xC0) {
        data_ov119_020f1eac[i].y = 0xC0;
    }
    if (data_ov119_020f1eac[i].y < 0) {
        data_ov119_020f1eac[i].y = 0;
    }
    *(u16 *) (data_ov119_020f2f68 + 0x4F8) += 7;
}
