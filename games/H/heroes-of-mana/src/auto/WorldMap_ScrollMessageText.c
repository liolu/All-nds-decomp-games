/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"
extern void MIi_CpuClear16(int, void *, int);
extern void MIi_CpuCopy16(void *, void *, int);
typedef struct WindowBufferField {
    unsigned char *value;
    unsigned char pad[0x3C];
} WindowBufferField;
typedef struct WindowIntField {
    int value;
    unsigned char pad[0x3C];
} WindowIntField;
typedef struct WindowRowsField {
    unsigned short value;
    unsigned char pad[0x3E];
} WindowRowsField;
extern WorldMapMessageWindow sWorldMapMessageWindows[];
extern WindowBufferField data_ov111_020ec1c0[];
extern WindowIntField data_ov111_020ec1c8[];
extern WindowIntField data_ov111_020ec1cc[];
extern WindowRowsField data_ov111_020ec1fa[];

int WorldMap_ScrollMessageText(int windowNo) {
    WorldMapMessageWindow *copyWindow;
    int i;
    int rowOffset;
    int rightColumn;
    WorldMapMessageWindow *window = &sWorldMapMessageWindows[windowNo];
    if (window->scrolling == 0) {
        return 1;
    }
    if (window->narrowWindow != 0) {
        rightColumn = 0x1D;
    } else {
        rightColumn = 0x1E;
    }
    rowOffset = i = 0;
    copyWindow    = (WorldMapMessageWindow *) ((unsigned char *) sWorldMapMessageWindows + (windowNo << 6));
    do {
        MIi_CpuCopy16(((u8 *) copyWindow->screenMap) + ((copyWindow->row + 1) << 6) + copyWindow->column * 2 + rowOffset,
                      ((u8 *) copyWindow->screenMap) + (copyWindow->row << 6) + copyWindow->column * 2 + rowOffset,
                      (rightColumn - copyWindow->column) * 2);
        i++;
        rowOffset += 0x40;
    } while (i < 5);
    MIi_CpuClear16(window->noFrame != 0 ? 0 : 0x600C,
                   data_ov111_020ec1c0[windowNo].value + 0x140 + data_ov111_020ec1c8[windowNo].value * 2 +
                       (data_ov111_020ec1cc[windowNo].value << 6),
                   (rightColumn - data_ov111_020ec1c8[windowNo].value) * 2);
    data_ov111_020ec1fa[windowNo].value--;
    if (data_ov111_020ec1fa[windowNo].value != 0) {
        return 0;
    }
    window->scrolling = 0;
    return 1;
}
