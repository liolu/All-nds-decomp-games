#include "m2c.h"
extern s32 Event_ReadVariable(void);
extern s32 Event_ReadOperandU16(void);
typedef struct G {
    u8 pad[0x18];
    s32 *t;
} G;
extern G *data_ov119_020edb88;
s32 Event_ReadOperandValue(void) {
    u32 r = Event_ReadOperandU16();
    if ((r & 0x8000) == 0) {
        return Event_ReadVariable();
    }
    return data_ov119_020edb88->t[r & 0x7FFF];
}
