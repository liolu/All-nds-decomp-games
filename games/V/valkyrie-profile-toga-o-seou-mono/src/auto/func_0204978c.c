/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
} Config;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} SourceConfig;

typedef struct SourceVt SourceVt;

typedef struct {
    SourceVt *vt;
    s32 unk_04;
    s32 unk_08;
} Source;

struct SourceVt {
    s32 (*open)(Source *, SourceConfig *, u8 *, s32);
    void *unk_04[9];
    s32 (*getState)(Source *);
};

typedef struct {
    Source *unk_00;
    s32 unk_04;
    void *unk_08;
} Track;

typedef struct {
    Source *unk_00[2];
    Source *unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    Track unk_18[2];
    s32 unk_30;
    u8 *unk_34;
    s32 unk_38[8];
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68[3];
    u8 *unk_74;
    u8 *unk_78;
    s32 unk_7C;
    Config unk_80;
    s32 unk_A8;
    s32 unk_AC[4];
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    void *unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    s32 unk_D8;
} Player;

extern void func_02049724(const char *);
extern void func_020101b4(void *, s32, s32);
extern void func_02049af8(Player *);
extern void func_02049fec(Player *);
extern void *func_0204a958(u8 *, s32);
extern Source *func_0204b120(u8 *, s32);
extern const char data_0209ce58[];
extern const char data_0209ce88[];
extern const char data_0209cec0[];
extern const char data_0209cef8[];
extern const char data_0209cf34[];

static inline s32 Config_GetBufferSize(s32 count, s32 channels, s32 rate) {
    return ((count + 1) * (rate / 1000 * (channels * 2500) / 16) + 0x800) / 0x800 * 0x800;
}

s32 func_0204978c(Player *self, Config *config, u8 *memory, s32 size) {
    SourceConfig setup;
    s32 i;
    s32 offset = 0;
    s32 bufferSize;

    if (self->unk_58 == 1 || self->unk_5C == 1) {
        func_02049724(data_0209ce58);
        return 0;
    }
    func_02049fec(self);
    self->unk_5C = 1;
    self->unk_80 = *config;
    __builtin__clear(&setup, sizeof(setup));
    setup.unk_00 = config->unk_04;
    if (config->unk_1C == 1) {
        setup.unk_04 = config->unk_0C;
    } else {
        setup.unk_04 = 1;
    }
    setup.unk_08 = config->unk_24;
    if (config->unk_18 == 1) {
        self->unk_64 = 1;
        self->unk_A8 = 2;
    } else {
        self->unk_64 = 0;
        self->unk_A8 = 1;
    }
    for (i = 0; i < self->unk_A8; i++) {
        if (config->unk_1C == 0) {
            self->unk_00[i] = func_0204b120(memory + offset, 0xC);
            if (self->unk_00[i] == NULL) {
                func_02049724(data_0209ce88);
                func_02049af8(self);
                return 0;
            }
            offset += 0xC;
            if (config->unk_24 != 0) {
                bufferSize = config->unk_10 * (Config_GetBufferSize(config->unk_00, 1, config->unk_08) + 0x24) + 0x2900;
            } else {
                bufferSize = config->unk_10 * (Config_GetBufferSize(config->unk_00, config->unk_04, config->unk_08) + 0x24) +
                             (config->unk_04 * 0x1460 << 1) + 0x40;
            }
            if (self->unk_00[i]->vt->open(self->unk_00[i], &setup, memory + offset, bufferSize) == 0) {
                func_02049724(data_0209cec0);
                func_02049af8(self);
                return 0;
            }
            offset += bufferSize;
            self->unk_18[i].unk_00 = self->unk_00[i];
        }
        self->unk_18[i].unk_08 = func_0204a958(memory + offset, 0x44);
        if (self->unk_18[i].unk_08 == NULL) {
            func_02049724(data_0209cef8);
            func_02049af8(self);
            return 0;
        }
        offset += 0x44;
    }
    self->unk_10 = 0;
    self->unk_08 = self->unk_18[self->unk_10].unk_00;
    if (config->unk_20 == 1) {
        self->unk_74 = memory + offset;
        offset += self->unk_A8 * 0x1800;
    }
    self->unk_78 = memory + offset;
    self->unk_34 = memory + offset;
    offset += 0x100;
    if (config->unk_1C == 1) {
        self->unk_C8 = memory + offset;
        offset += config->unk_0C * 4;
        func_020101b4(self->unk_C8, 0, config->unk_0C * 4);
    }
    if (offset > size) {
        func_02049724(data_0209cf34);
        func_02049af8(self);
        return 0;
    }
    self->unk_58 = 1;
    self->unk_5C = 0;
    return 1;
}
