/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct File File;
typedef struct Archive Archive;

typedef struct Link {
    File *prev;
    File *next;
} Link;

typedef u16 ThreadQueue;

typedef s32 (*ArchiveProc)(File *file, s32 command);

struct File {
    Link link;
    Archive *arc;
    u32 flag;
    s32 command;
    s32 result;
    ThreadQueue queue[2];
    u8 f1c[0x28];
};

struct Archive {
    u32 name;
    Archive *next;
    Archive *prev;
    ThreadQueue syncQueue;
    ThreadQueue suspendQueue;
    volatile u32 flag;
    Link list;
    u8 f1c[0x2C];
    ArchiveProc proc;
    u32 procMask;
};

s32 func_021054ac(void);
void func_021054c0(s32 state);
void func_02103b00(ThreadQueue *queue);
void func_02103a8c(ThreadQueue *queue);
void func_0210800c(File *file, s32 result);
s32 func_02108fcc(File *file);

static inline s32 IsSync(File *file) {
    return file->flag & 4 ? 1 : 0;
}

File *func_02109070(Archive *arc);

void func_02108a4c(Archive *arc, s32 ret) {
    File *file;
    s32 state;

    if (arc->flag & 0x100) {
        file = arc->list.next;
        arc->flag &= ~0x100;
        func_0210800c(file, ret);
        file = func_02109070(arc);
        if (file != 0) {
            func_02108fcc(file);
        }
    } else {
        file         = arc->list.next;
        state        = func_021054ac();
        file->result = ret;
        arc->flag &= ~0x200;
        func_02103a8c(&arc->syncQueue);
        func_021054c0(state);
    }
}
