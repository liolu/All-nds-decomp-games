/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

void DWCi_GXlSetWndPosition(s32 screen, s32 window, u16 *rect) {
    u16 w0;
    u16 w1;
    u16 w2;
    u16 w3;
    if (screen == 1) {
        if (window == 0) {
            w0                         = rect[0];
            w2                         = rect[2];
            w1                         = rect[1];
            w3                         = rect[3];
            *(s16 *) REG_DB_WIN0H_ADDR = ((w0 << 8) & 0xFF00) | (u8) w2;
            *(s16 *) REG_DB_WIN0V_ADDR = ((w1 << 8) & 0xFF00) | (u8) w3;
            return;
        }
        w0                         = rect[0];
        w2                         = rect[2];
        w1                         = rect[1];
        w3                         = rect[3];
        *(s16 *) REG_DB_WIN1H_ADDR = ((w0 << 8) & 0xFF00) | (u8) w2;
        *(s16 *) REG_DB_WIN1V_ADDR = ((w1 << 8) & 0xFF00) | (u8) w3;
        return;
    }
    if (window == 0) {
        w0                      = rect[0];
        w2                      = rect[2];
        w1                      = rect[1];
        w3                      = rect[3];
        *(s16 *) REG_WIN0H_ADDR = ((w0 << 8) & 0xFF00) | (u8) w2;
        *(s16 *) REG_WIN0V_ADDR = ((w1 << 8) & 0xFF00) | (u8) w3;
        return;
    }
    w0                      = rect[0];
    w2                      = rect[2];
    w1                      = rect[1];
    w3                      = rect[3];
    *(s16 *) REG_WIN1H_ADDR = ((w0 << 8) & 0xFF00) | (u8) w2;
    *(s16 *) REG_WIN1V_ADDR = ((w1 << 8) & 0xFF00) | (u8) w3;
}
