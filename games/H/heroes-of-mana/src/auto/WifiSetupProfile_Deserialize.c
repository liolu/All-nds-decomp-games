/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_Deserialize(s32, void *);
s32 WifiSetupStream_ReadU32(s32);
s32 *WifiSetupStream_TakeBytes(s32, s32);

typedef struct {
    u16 h[10];
} P;
typedef struct {
    s32 x;
    P p;
} Src;
typedef struct {
    u8 pad[8];
    s32 x;
    P p;
} Dst;

void WifiSetupProfile_Deserialize(WifiSetupProfile *self, s32 stream) {
    Src *src;
    s32 i;
    s32 *data;
    s32 *dateA;
    s32 *dateB;
    s32 remaining;
    s32 k;
    s32 entryIndex;
    s32 recordIndex;
    u16 value;
    u16 value2;
    void *src2;
    void *dst;
    void *recordB;
    void *entry;
    void *recordA;

    src                          = (Src *) WifiSetupStream_TakeBytes(stream, 0x18);
    ((Dst *) self)->x            = src->x;
    ((Dst *) self)->p            = src->p;
    self->language               = WifiSetupStream_ReadU32(stream);
    self->field24                = WifiSetupStream_ReadU32(stream);
    self->accessCount            = WifiSetupStream_ReadU32(stream);
    dateA                        = WifiSetupStream_TakeBytes(stream, 8);
    self->unk_2C                 = (u16) M2C_FIELD(dateA, u16 *, 0);
    self->unk_2E                 = (u8) M2C_FIELD(dateA, u8 *, 2);
    self->unk_2F                 = (u8) M2C_FIELD(dateA, u8 *, 3);
    M2C_FIELD(self, u16 *, 0x30) = (u16) M2C_FIELD(dateA, u16 *, 4);
    M2C_FIELD(self, u8 *, 0x32)  = (u8) M2C_FIELD(dateA, u8 *, 6);
    M2C_FIELD(self, u8 *, 0x33)  = (u8) M2C_FIELD(dateA, u8 *, 7);
    dateB                        = WifiSetupStream_TakeBytes(stream, 8);
    M2C_FIELD(self, u16 *, 0x34) = (u16) M2C_FIELD(dateB, u16 *, 0);
    M2C_FIELD(self, u8 *, 0x36)  = (u8) M2C_FIELD(dateB, u8 *, 2);
    M2C_FIELD(self, u8 *, 0x37)  = (u8) M2C_FIELD(dateB, u8 *, 3);
    M2C_FIELD(self, u16 *, 0x38) = (u16) M2C_FIELD(dateB, u16 *, 4);
    M2C_FIELD(self, u8 *, 0x3A)  = (u8) M2C_FIELD(dateB, u8 *, 6);
    M2C_FIELD(self, u8 *, 0x3B)  = (u8) M2C_FIELD(dateB, u8 *, 7);
    self->unk_3C                 = WifiSetupStream_ReadU32(stream);
    entry                        = ((u8 *) self) + 0x44;
    entryIndex                   = 0;
    do {
        WifiSetupStream_Deserialize(stream, entry);
        entryIndex += 1;
        entry += 0x4C;
    } while (entryIndex < 5);
    recordA     = ((u8 *) self) + 0x1C0;
    recordIndex = 0;
    do {
        WifiSetupStream_Deserialize(stream, recordA);
        recordIndex += 1;
        recordA += 0x60;
    } while (recordIndex < 5);
    recordB = ((u8 *) self) + 0x3A0;
    k       = 0;
    do {
        WifiSetupStream_Deserialize(stream, recordB);
        k += 1;
        recordB += 0x60;
    } while (k < 5);
}
