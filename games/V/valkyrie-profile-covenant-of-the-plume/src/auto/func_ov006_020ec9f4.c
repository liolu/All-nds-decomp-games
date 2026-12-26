/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Bytes4 {
    u8 v[4];
} Bytes4;

typedef struct Header {
    /* 0x00 */ Bytes4 magic;
    /* 0x04 */ Bytes4 version;
    /* 0x08 */ u8 unk_08[0x11];
} Header;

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
    /* 0x08 */ void *header;
} Packer;

typedef struct Self {
    /* 0x00 */ u8 unk_00[0x16];
    /* 0x16 */ u16 step;
    /* 0x18 */ u16 cardStep;
    /* 0x1A */ u8 unk_1A[2];
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 result;
    /* 0x24 */ int slot;
    /* 0x28 */ u8 unk_28[8];
    /* 0x30 */ u8 *file;
    /* 0x34 */ Header *header;
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ u8 unk_44;
    /* 0x45 */ u8 unk_45;
    /* 0x46 */ u8 unk_46[2];
    /* 0x48 */ Task *task;
    /* 0x4C */ Packer *packer;
} Self;

extern Bytes4 data_020b8c04;
extern Bytes4 data_020bc988;
extern u8 data_020b8c00[]; /* 0x3D8A = slot of the version */
extern s32 data_ov006_020efb80;
extern const s32 data_ov006_020eddf0[];

s32 func_0200e9d0(void);
void func_0200e9e0(void);
void func_ov006_020ec2bc(Packer *packer, u8 *src, u32 size);
void func_ov006_020ecd48(Self *self);
int func_ov006_020ed074(void *self, const u8 *data, int size, u32 count);
void func_ov006_020ed0ec(void *self, u8 *data, int size, u32 count);

static inline s32 IsCardOut(void) {
    return func_0200e9d0() != 0;
}

static inline void Task_Set(Task *task, s32 address, s32 size, void *data) {
    task->data    = data;
    task->size    = size;
    task->address = address;
    task->unk_18  = 0;
}

static inline void Task_Start(Task *task, u16 mode) {
    task->mode = mode;
}

/* Steps of a save: header, file of the slot, check of the header. */
void func_ov006_020ec9f4(Self *self) {
    switch (self->cardStep) {
        case 0:
            if (data_ov006_020efb80 != 0 && IsCardOut()) {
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
            __memcpy(&self->header->magic, &data_020b8c04, 4);
            data_020b8c00[0x3D8A] = 4;
            __memcpy(&self->header->version, &data_020bc988, 4);
            data_020b8c00[0x3D8A] = 0x44;
            func_ov006_020ed0ec(self, (u8 *) self->header, 0x18, 1);
            Task_Set(self->task, 0x28, 0x19, self->header);
            Task_Start(self->task, 1);
            self->step++;
            break;
        case 2:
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
            self->step++;
            break;
        case 3:
            func_ov006_020ecd48(self);
            func_ov006_020ec2bc(self->packer, self->file, 0x47E6);
            self->step++;
            break;
        case 4:
            Task_Set(self->task, data_ov006_020eddf0[self->slot], self->packer->size, self->packer->data);
            Task_Start(self->task, 1);
            self->step++;
            break;
        case 5:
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
        case 6:
            Task_Set(self->task, 0x28, 0x19, self->header);
            Task_Start(self->task, 4);
            self->step++;
            break;
        case 7:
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
        case 8:
            self->result = func_ov006_020ed074(self, (u8 *) self->header, 0x18, 1) == 0 ? 4 : 1;
            self->step   = 0;
            break;
    }
}
