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

void func_02109838(File *file);

static inline s32 IsCanceling(File *file) {
    return file->flag & 2 ? 1 : 0;
}

static inline s32 IsSuspended(Archive *arc) {
    return arc->flag & 8 ? 1 : 0;
}

static inline s32 IsRunning(Archive *arc) {
    return arc->flag & 0x10 ? 1 : 0;
}

File *func_02109070(Archive *arc) {
    File *file;
    File *next;
    s32 state;

    state = func_021054ac();
    if (arc->flag & 0x20) {
        arc->flag &= ~0x20;
        file = arc->list.next;
        while (file != 0) {
            next = file->link.next;
            if (IsCanceling(file)) {
                if (arc->list.next == file) {
                    arc->list.next = next;
                }
                func_0210800c(file, 3);
                if (next == 0) {
                    next = arc->list.next;
                }
            }
            file = next;
        }
    }
    if (!(arc->flag & 0x40) && !IsSuspended(arc)) {
        file = arc->list.next;
        if (file != 0) {
            s32 start = !IsRunning(arc);

            if (start) {
                arc->flag |= 0x10;
            }
            func_021054c0(state);
            if (start && (arc->procMask & 0x200)) {
                arc->proc(file, 9);
            }
            state = func_021054ac();
            file->flag |= 0x40;
            if (IsSync(file)) {
                func_02103a8c(file->queue);
                func_021054c0(state);
                return 0;
            }
            func_021054c0(state);
            return file;
        }
    }
    if (arc->flag & 0x10) {
        arc->flag &= ~0x10;
        if (arc->procMask & 0x400) {
            File tmp;

            func_02109838(&tmp);
            tmp.arc = arc;
            arc->proc(&tmp, 10);
        }
    }
    if (arc->flag & 0x40) {
        arc->flag &= ~0x40;
        arc->flag |= 8;
        func_02103a8c(&arc->suspendQueue);
    }
    func_021054c0(state);
    return 0;
}
