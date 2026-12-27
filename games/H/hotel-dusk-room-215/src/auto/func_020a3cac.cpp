#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
s32 func_01ff9930(void *, char *);
s32 func_01ff99ac(void *, s32);
s32 func_01ff99f0(void *, s32);
char *func_01ff9a30(void *);
void *func_02004eb0(s32);
void *func_02004ef0(s32);
void func_02004f30(void *);
void func_0207e96c(void *, s32, s16, char *, s32, s32);
s32 func_0207ea80(void *, s32, s16);
void func_0207ebb8(void *, s32, s16, s32);
s32 func_020a39ac(void *, void *, char *);
s32 func_020a39c4(void *, void *, s32);
s32 func_020a39dc(void *, void *, s32);
char *func_020a39f4(void *, void *);
void *func_020a3a08(void *, void *, s32);
void func_020c2e14(void);
void func_020c6d00(void *, s32, s32);
void func_020c6d7c(void *, void *, s32);
void func_020c6ea8(void *);
void func_020c6ef0(void *, char *);
void *func_ov000_01ffc0f4(void *);
void func_ov000_01ffc100(void *);
void func_ov000_01ffc114(void *, s32, void *);
s32 func_ov000_01ffc218(void *, s32);
s32 func_ov000_01ffc270(void *);
extern u8 data_020fd898[];

typedef struct {
    s32 unk_00[3];
    u32 flags;
    s32 unk_10[14];
} File;

typedef struct {
    s32 unk_0[4];
} Decoder;

typedef struct {
    void *vtable;
    s16 id;
    u16 state;
    char path[0x20];
    u8 packed;
    u8 pad_29[3];
    char name[0x20];
    u8 async;
    u8 pad_4D[3];
    File file;
    Decoder *decoder;
    void *buffer;
} Command;

static inline s32 File_IsBusy(File *file) {
    return (file->flags & 1) ? 1 : 0;
}

static inline Decoder *Decoder_New(void) {
    Decoder *decoder = (Decoder *) func_02004eb0(sizeof(Decoder));
    if (decoder != 0) {
        decoder = (Decoder *) func_ov000_01ffc0f4(decoder);
    }
    return decoder;
}

static inline void Decoder_Delete(Decoder *decoder) {
    if (decoder != 0) {
        func_ov000_01ffc100(decoder);
        func_02004f30(decoder);
    }
}

s32 func_020a3cac(Command *self, void *script) {
    s32 index;
    s32 offset;
    s32 size;
    void *archive;
    s32 index1;
    s32 offset1;
    s32 size1;
    s32 index2;

    func_020c2e14();
    switch (self->state) {
        case 0:
            if (self->packed != 0) {
                if (self->async == 0) {
                    index1  = func_020a39ac(self, script, self->name);
                    offset1 = func_020a39c4(self, script, index1);
                    size1   = func_020a39dc(self, script, index1);
                    func_0207e96c(data_020fd898, 5, self->id, func_020a39f4(self, script), offset1, size1);
                } else {
                    archive = func_020a3a08(self, script, 0);
                    index   = func_01ff9930(archive, self->name);
                    if (index != -1) {
                        offset = func_01ff99ac(archive, index);
                        size   = func_01ff99f0(archive, index);
                    } else {
                        archive = func_020a3a08(self, script, 2);
                        index2  = func_01ff9930(archive, self->name);
                        offset  = func_01ff99ac(archive, index2);
                        size    = func_01ff99f0(archive, index2);
                    }
                    func_020c6ef0(&self->file, func_01ff9a30(archive));
                    func_020c6d00(&self->file, offset, 0);
                    self->buffer = func_02004ef0(size);
                    func_020c6d7c(&self->file, self->buffer, size);
                    self->state = 2;
                    break;
                }
            } else {
                func_0207e96c(data_020fd898, 5, self->id, self->path, -1, 0);
            }
            self->state = 1;
            break;
        case 1:
            if (func_0207ea80(data_020fd898, 5, self->id) != 0) {
                return 0;
            }
            break;
        case 2:
            if (File_IsBusy(&self->file) == 0) {
                self->decoder = Decoder_New();
                func_020c6ea8(&self->file);
                func_ov000_01ffc114(self->decoder, 0, self->buffer);
                self->state++;
            }
            break;
        case 3:
            if (func_ov000_01ffc218(self->decoder, 0x2000) != 0) {
                func_0207ebb8(data_020fd898, 5, self->id, func_ov000_01ffc270(self->decoder));
                func_02004f30(self->buffer);
                Decoder_Delete(self->decoder);
                self->buffer  = 0;
                self->decoder = 0;
                return 0;
            }
            break;
    }
    return 1;
}
}
