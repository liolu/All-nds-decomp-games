/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Bytes4 {
    u8 v[4];
} Bytes4;

/* Game settings. */
typedef struct Options {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 2;
    u32 b6 : 2;
    u32 b8 : 1;
} Options;

typedef struct World {
    /* 0x0000 */ s32 unk_0000;
    /* 0x0004 */ Options options;
    /* 0x0008 */ u8 unk_0008[0x3D80];
    /* 0x3D88 */ Bytes4 version;
} World;

typedef struct Header {
    /* 0x00 */ Bytes4 magic;
    /* 0x04 */ Bytes4 version;
    /* 0x08 */ u8 unk_08[0x11];
} Header;

typedef struct Slot {
    /* 0x00 */ u32 unk_00[9];
    /* 0x24 */ u8 unk_24;
    /* 0x25 */ u8 index;
    /* 0x26 */ u8 unk_26[6];
} Slot;

/* Header of a packed file. */
typedef struct Packed {
    /* 0x00 */ u8 magic[4];
    /* 0x04 */ u32 size;
    /* 0x08 */ u32 packedSize;
    /* 0x0C */ u32 unk_0C;
} Packed;

typedef struct SaveFile {
    /* 0x00 */ Slot slot;
    /* 0x2C */ u8 text[0x18];
} SaveFile;

/* Backup memory task. */
typedef struct Task {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u16 mode;
    /* 0x20 */ s32 address;
    /* 0x24 */ s32 size;
    /* 0x28 */ void *data;
    /* 0x2C */ u8 unk_2C[8];
    /* 0x34 */ s32 result;
    /* 0x38 */ u8 done;
} Task;

typedef struct Packer {
    /* 0x00 */ s32 size;
    /* 0x04 */ u8 *data;
    /* 0x08 */ Packed *header;
} Packer;

typedef struct Self {
    /* 0x00 */ u8 unk_00[0x16];
    /* 0x16 */ u16 step;
    /* 0x18 */ u16 cardStep;
    /* 0x1A */ u8 unk_1A[2];
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 result;
    /* 0x24 */ int slot;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ u8 *unk_2C;
    /* 0x30 */ SaveFile *file;
    /* 0x34 */ Header *header;
    /* 0x38 */ SaveFile *blank;
    /* 0x3C */ Slot *slots;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ u8 unk_44;
    /* 0x45 */ u8 unk_45;
    /* 0x46 */ u8 unk_46[2];
    /* 0x48 */ Task *task;
    /* 0x4C */ Packer *packer;
} Self;

extern World data_020b8c00;
extern s32 data_ov008_020d314c;
extern const s32 data_ov008_020d2468[];
extern const s32 data_ov008_020d2478[];
extern const u8 data_ov008_020d3288[];
extern const u8 data_ov008_020d32a4[];
extern const u8 data_ov008_020d32c0[];
extern const u8 data_ov008_020d32c8[];

s32 func_0200e9d0(void);
void func_0200e9e0(void);
void func_02007120(int value, void *dst, u32 size);
void func_0200713c(const void *src, void *dst, u32 size);
void *func_02010194(void *dst, const void *src, u32 size);
void *func_020101b4(void *dst, int value, u32 size);
int func_020101f4(const void *a, const void *b, u32 size);
void func_02067514(void);
void func_ov008_020c37cc(Packer *packer, u8 *src, u32 size);
s32 func_ov008_020c38f8(Packer *packer, u8 *src);
void func_ov008_020c4d60(Self *self);
s32 func_ov008_020c5074(Self *self);
int func_ov008_020c50d0(void *self, const u8 *data, int size, u32 count);
void func_ov008_020c5148(void *self, u8 *data, int size, u32 count);

static inline s32 IsCardOut(void) {
    return func_0200e9d0() != 0;
}

static inline void Task_Set(Task *task, s32 address, s32 size, const void *data) {
    task->data    = (void *) data;
    task->size    = size;
    task->address = address;
    task->unk_18  = 0;
}

static inline void Task_Start(Task *task, u16 mode) {
    task->mode = mode;
}

static inline void WriteSums(Self *self, u8 *data, u32 size) {
    func_ov008_020c5148(self, data, size, size >> 4);
}

static inline int CheckSums(Self *self, u8 *data, u32 size) {
    return func_ov008_020c50d0(self, data, size, size >> 4);
}

static inline s32 IsBlankSlot(const Self *self, const Slot *other) {
    Slot slot  = {0};
    slot.index = self->slot;
    return func_020101f4(other, &slot, sizeof(Slot));
}

static inline s32 IsBlank(Self *self) {
    if (IsBlankSlot(self, &self->file->slot) != 0) {
        return 0;
    }
    return func_020101f4(self->file->text, data_ov008_020d32a4, 0x18) == 0;
}

static inline void SetBlankSlot(Slot *dst, const Self *self) {
    Slot slot  = {0};
    slot.index = self->slot;
    func_02010194(self->blank, &slot, sizeof(Slot));
}

static inline void ResetBlank(Self *self) {
    SetBlankSlot(&self->blank->slot, self);
}

static inline void ClearBlank(Self *self) {
    ResetBlank(self);
}

static inline s32 IsPacked(const Packed *p) {
    if (func_020101f4(p, data_ov008_020d32c0, 4) != 0 || p->size != 0x47E6 || p->packedSize > 0x47E6) {
        return 0;
    }
    return 1;
}

static inline void Options_Reset(void) {
    func_02007120(0, &data_020b8c00.options, 4);
    data_020b8c00.options.b0 = 0;
    data_020b8c00.options.b1 = 1;
    data_020b8c00.options.b2 = 1;
    data_020b8c00.options.b3 = 1;
    data_020b8c00.options.b4 = 3;
    data_020b8c00.options.b6 = 3;
    data_020b8c00.options.b8 = 1;
}

static inline int High(u8 v) {
    return (v >> 4) & 0xF;
}

static inline s32 GetAddr(const Self *self, int slot) {
    s32 a;
    if (self->unk_45 != 0) {
        a = data_ov008_020d2468[slot];
    } else {
        a = data_ov008_020d2478[slot];
    }
    return a;
}
static inline u8 PackBytes(u8 low, u8 high) {
    return (high << 4) | low;
}
/* Steps of the save and load tasks of the title menu. */
void func_ov008_020c40e4(Self *self) {
    Bytes4 *ver;
    switch (self->cardStep) {
        case 0:
            if (data_ov008_020d314c != 0 && IsCardOut()) {
                self->cardStep++;
            }
            break;
        case 1:
            func_0200e9e0();
            break;
    }
    switch (self->step) {
        case 0:
            self->state  = 0;
            self->unk_44 = 1;
            self->unk_45 = 0;
            break;
        case 1:
            Task_Set(self->task, 0, 8, self->unk_28);
            Task_Start(self->task, 4);
            self->step++;
            break;
        case 2:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->result = 1;
                self->step   = 0;
            } else if (self->task->result == 2) {
                self->result = 5;
                self->step   = 0;
            } else if (self->task->result == 3) {
                self->result = 6;
                self->step   = 0;
            }
            break;
        case 3:
            Task_Set(self->task, 0x10, 0x18, self->unk_2C);
            Task_Start(self->task, 4);
            self->step++;
            break;
        case 4:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->step++;
            } else if (self->task->result == 2) {
                self->result = 5;
                self->step   = 0;
            } else if (self->task->result == 3) {
                self->result = 6;
                self->step   = 0;
            }
            break;
        case 5:
            self->result = func_ov008_020c5074(self);
            self->step   = 0;
            break;
        case 6:
            __memcpy(self->unk_2C, data_ov008_020d3288, 0x18);
            Task_Set(self->task, 0x10, 0x18, self->unk_2C);
            Task_Start(self->task, 1);
            self->step++;
            break;
        case 7:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->result = 1;
            } else if (self->task->result == 2) {
                self->result = 5;
            } else if (self->task->result == 3) {
                self->result = 6;
            }
            self->step = 0;
            break;
        case 8:
            func_ov008_020c4d60(self);
            func_ov008_020c37cc(self->packer, (u8 *) self->file, 0x47E6);
            self->step++;
            break;
        case 9:
            Task_Set(self->task, data_ov008_020d2478[self->slot], self->packer->size, self->packer->data);
            Task_Start(self->task, 1);
            self->step++;
            break;
        case 10:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->result = 1;
            } else if (self->task->result == 2) {
                self->result = 5;
            } else if (self->task->result == 3) {
                self->result = 6;
            }
            self->step = 0;
            break;
        case 11: {
            u8 old;

            __memcpy(&self->header->magic, &data_020b8c00.options, 4);
            old = data_020b8c00.version.v[2];
            if (self->slot != -1) {
                data_020b8c00.version.v[2] = self->slot + 1;
            }
            __memcpy(&self->header->version, &data_020b8c00.version, 4);
            data_020b8c00.version.v[2] = PackBytes(self->slot + 1, High(old));
            func_ov008_020c5148(self, (u8 *) self->header, 0x18, 1);
            Task_Set(self->task, 0x28, 0x19, self->header);
            Task_Start(self->task, 1);
            self->step++;
            break;
        }
        case 12:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->result = 1;
            } else if (self->task->result == 2) {
                self->result = 5;
            } else if (self->task->result == 3) {
                self->result = 6;
            }
            self->step = 0;
            break;
        case 13:
            Task_Set(self->task, GetAddr(self, self->slot), 0x44, self->file);
            Task_Start(self->task, 4);
            self->step++;
            break;
        case 14: {
            const Packed *packed;
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 2) {
                self->result = 5;
                self->step   = 0;
                break;
            }
            if (self->task->result == 3) {
                self->result = 6;
                self->step   = 0;
                break;
            }
            if (IsBlank(self)) {
                self->result = 1;
                self->step   = 0;
                break;
            }
            packed = (const Packed *) self->file;
            __memcpy(self->packer->header, packed, 0x10);
            if (!IsPacked(self->packer->header)) {
                self->result = 4;
                self->step   = 0;
                break;
            }
            {
                s32 size = packed->packedSize;
                Task_Set(self->task, GetAddr(self, self->slot), size, self->file);
            }
            Task_Start(self->task, 4);
            self->step++;
            break;
        }
        case 15:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->step++;
            } else if (self->task->result == 2) {
                self->result = 5;
                self->step   = 0;
            } else if (self->task->result == 3) {
                self->result = 6;
                self->step   = 0;
            }
            break;
        case 16: {
            s32 result;
            if (func_ov008_020c38f8(self->packer, (u8 *) self->file) == 0) {
                self->result = 4;
                self->step   = 0;
                break;
            }
            func_02010194(self->file, self->packer->data, 0x47E6);
            result = self->task->result;
            if (CheckSums(self, (u8 *) self->file, 0x43AC) == 0) {
                self->result = 4;
            } else if (result == 2) {
                self->result = 5;
            } else if (result == 3) {
                self->result = 6;
            } else {
                self->result = 1;
                func_02010194(&self->slots[self->slot], self->file, sizeof(Slot));
            }
            self->step = 0;
            break;
        }
        case 17:
            Task_Set(self->task, 0x28, 0x19, self->header);
            Task_Start(self->task, 4);
            self->step++;
            break;
        case 18:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->step++;
            } else if (self->task->result == 2) {
                self->result = 5;
                self->step   = 0;
            } else if (self->task->result == 3) {
                self->result = 6;
                self->step   = 0;
            }
            break;
        case 19:
            self->result = func_ov008_020c50d0(self, (u8 *) self->header, 0x18, 1) == 0 ? 4 : 1;
            self->step   = 0;
            break;
        case 20: {
            func_020101b4(self->blank, 0, 0x47E6);
            ClearBlank(self);
            __memcpy(self->blank->text, data_ov008_020d32c8, 0x18);
            WriteSums(self, (u8 *) self->blank, 0x43AC);
            Task_Set(self->task, GetAddr(self, self->slot), 0x44, self->blank);
            Task_Start(self->task, 1);
            self->step++;
            break;
        }
        case 21:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->result = 1;
            } else if (self->task->result == 2) {
                self->result = 5;
            } else if (self->task->result == 3) {
                self->result = 6;
            }
            self->step = 0;
            break;
        case 22:
            __builtin__clear(self->header, 0x19);
            Options_Reset();
            __memcpy(&self->header->magic, &data_020b8c00.options, 4);
            func_ov008_020c5148(self, (u8 *) self->header, 0x18, 1);
            Task_Set(self->task, 0x28, 0x19, self->header);
            Task_Start(self->task, 1);
            self->step++;
            break;
        case 23:
            if (self->task->done == 0) {
                break;
            }
            if (self->task->result == 1) {
                self->result = 1;
                func_0200713c(&self->header->magic, &data_020b8c00.options, 4);
                func_02067514();
                {
                    u8 old;
                    ver = &data_020b8c00.version;
                    old = ver->v[2];
                    func_0200713c(&self->header->version, ver, 4);
                    ver->v[2] = PackBytes(ver->v[2] & 0xF, High(old));
                }
            } else if (self->task->result == 2) {
                self->result = 5;
            } else if (self->task->result == 3) {
                self->result = 6;
            }
            self->step = 0;
            break;
    }
}
