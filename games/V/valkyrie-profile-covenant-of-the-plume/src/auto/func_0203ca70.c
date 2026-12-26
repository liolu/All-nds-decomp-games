/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stream {
    s8 used;       // 0x00
    s8 state;      // 0x01
    s8 reading;    // 0x02
    s8 unk_03;     // 0x03
    void *io;      // 0x04
    void *file;    // 0x08
    s32 offset;    // 0x0C
    s64 size;      // 0x10
    s32 sectors;   // 0x18
    u8 unk_1C[0x49 - 0x1C];
    s8 openRequest; // 0x49
    s8 closeRequest; // 0x4A
    s8 unk_4B;     // 0x4B
    s8 stopRequest; // 0x4C
    s8 opened;     // 0x4D
    s16 unk_4E;    // 0x4E
    s32 errors;    // 0x50
    s32 name;      // 0x54
    s32 dir;       // 0x58
} Stream;

extern char data_02099dd4[];
extern char data_02099e00[];

void func_0203ce00(void);
void func_0203ce0c(void);
void func_02041400(void *file);
void *func_02041158(s32 name, s32 dir, s32 mode);
s32 func_020416a4(void *file);
s32 func_020415e8(s32 name);
void func_020414a8(void *file, s32 offset, s32 origin);
s32 func_02041450(void *file);
s32 func_02041590(void *file);
void func_0203c458(Stream *stream, s32 position);
void func_0203c678(Stream *stream);
void func_0203a8a8(const char *message, s32 name);

void func_0203ca70(Stream *s) {
    if (s->reading == 0) {
        s32 unlocked;
        if (s->stopRequest == 1) {
            s->stopRequest = 0;
            if (s->unk_4B == 0) {
                s->state = 1;
            }
        }
        if (s->closeRequest == 1) {
            if (s->file != NULL) {
                void *file = s->file;
                s->file    = NULL;
                func_02041400(file);
            }
            func_0203ce00();
            s->closeRequest = 0;
            s->opened       = 0;
            func_0203ce0c();
        }
        func_0203ce00();
        unlocked = 0;
        if (s->openRequest == 1) {
            if (s->openRequest == 1 && s->closeRequest == 1) {
                return;
            }
            if (s->opened == 0) {
                s->opened = 1;
                func_0203ce0c();
                unlocked = 1;
                if (s->file == NULL) {
                    s->file = func_02041158(s->name, s->dir, 0);
                    if (s->file == NULL) {
                        func_0203a8a8(data_02099dd4, s->name);
                        s->state       = 4;
                        s->opened      = 0;
                        s->openRequest = 0;
                        return;
                    }
                }
            }
            if (s->opened == 1) {
                s64 size;
                s32 sectors;
                if (unlocked == 0) {
                    func_0203ce0c();
                }
                if (s->openRequest == 1 && s->closeRequest == 1) {
                    return;
                }
                if (s->dir == 0) {
                    size = func_020416a4(s->file);
                    if (size < 0) {
                        size = func_020415e8(s->name);
                    }
                    sectors = (size + 0x7FF) / 0x800;
                } else {
                    func_020414a8(s->file, 0, 2);
                    sectors = func_02041450(s->file);
                    size    = sectors << 11;
                    func_020414a8(s->file, 0, 0);
                }
                if (s->size == 0x7FFFF800) {
                    s->size    = size;
                    s->sectors = sectors;
                }
                if (s->offset > sectors) {
                    s->offset = sectors;
                }
                if (s->sectors + s->offset > sectors) {
                    s->sectors = sectors - s->offset;
                    s->size    = (s64) s->sectors << 11;
                }
                func_0203c458(s, 0);
                s->openRequest = 0;
                if (func_02041590(s->file) == 3) {
                    func_0203a8a8(data_02099e00, s->name);
                    if (s->file != NULL) {
                        void *file = s->file;
                        s->file    = NULL;
                        func_02041400(file);
                    }
                    s->state       = 4;
                    s->opened      = 0;
                    s->openRequest = 0;
                    return;
                }
            }
        } else {
            func_0203ce0c();
        }
        if (s->unk_4B == 1) {
            s->unk_4B = 0;
        }
    }
    if (s->state == 2 && s->opened == 1 && s->openRequest == 0) {
        func_0203c678(s);
    }
}
