/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

/* one field per message box */
typedef struct {
    u32 value;
    u8 pad[0x114];
} PerBoxWord;

typedef struct {
    u16 value;
    u8 pad[0x116];
} PerBoxCounter;

void MIi_CpuCopy16(void *, void *, u32);
void MIi_CpuClear16(s32, void *, u32);
extern EventMessageBox sEventMessageBoxes[];
extern PerBoxWord data_ov119_020ecc4c[];
extern PerBoxWord data_ov119_020ecc54[];
extern PerBoxWord data_ov119_020ecc58[];
extern u8 sEventMessageScrollRows[];

static inline EventMessageBox *GetMessageBox(u32 boxNo) {
    return &sEventMessageBoxes[boxNo];
}

s32 Event_ScrollTextUp(s32 boxNo) {
    EventMessageBox *box = GetMessageBox(boxNo);
    s32 i;
    s32 offset;
    s32 column;

    if (((box->bits_8 << 0x1A) >> 0x1F) == 0) {
        return 1;
    }
    i      = 0;
    offset = 0;
    do {
        MIi_CpuCopy16(box->map + (box->row + 1) * 0x40 + box->col * 2 + offset,
                      box->map + box->row * 0x40 + box->col * 2 + offset, (0x1F - box->col) * 2);
        i++;
        offset += 0x40;
    } while (i < 5);
    MIi_CpuClear16(((box->bits_8 << 0x19) >> 0x1F) != 0 ? 0 : 7,
                   (u8 *) data_ov119_020ecc4c[boxNo].value + 0x140 + (column = data_ov119_020ecc54[boxNo].value) * 2 +
                       data_ov119_020ecc58[boxNo].value * 0x40,
                   (0x1E - column) * 2);
    ((PerBoxCounter *) (sEventMessageScrollRows + 2))[boxNo].value--;
    if (((PerBoxCounter *) (sEventMessageScrollRows + 2))[boxNo].value != 0) {
        return 0;
    }
    box->unk_8_5 = 0;
    return 1;
}
