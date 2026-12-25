/* compiler: 2.0/sp2p2 */
/* CRI File System: closes a file, at once from its opened handle or through the device worker. */
#include "m2c.h"

struct FileInfo {
    u8 name[0x20];
    s32 device;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 sizeAlign;
    s32 unk_34;
    s32 offsetAlign;
    s32 bufferAlign;
    s32 unk_40;
};

struct Device {
    virtual s32 getInfo(const char *path, FileInfo *info);
};

struct ReadBuffer {
    s32 data;
    s64 size;
};

struct OpenHandle {
    s32 unk_00[2];
    const char *path;
    s32 mode;
    s32 access;
    s32 file;
    s64 size;
};

struct FileAccess;

struct Command {
    s32 unk_00[2];
    s32 callback;
    s32 kind;
    s32 unk_10;
    FileAccess *owner;
    Device *device;
    s32 heap;
};

struct OpenCommand : Command {
    const char *path;
    s32 mode;
    s32 access;
    s32 unk_2C[2];
    s32 *file;
    s32 unk_38;
};

struct CloseCommand : Command {
    s32 *file;
    s32 result;
    s32 unk_28;
};

struct ReadCommand : Command {
    s32 state;
    FileInfo *info;
    s32 *file;
    ReadBuffer *buffers;
    s32 count;
    s32 unk_34[3];
    s64 position;
    s64 limit;
    s32 unk_50[6];
    s64 *fileSize;
    s32 unk_6C[3];
};

struct FileAccess {
    s32 unk_00[4];
    s64 limit;
    char path[0x80];
    s32 mode;
    OpenHandle handle;
    s32 handleOpen;
    s32 openState;
    s32 closeState;
    ReadBuffer readBuffer;
    OpenCommand open;
    CloseCommand close;
    ReadCommand read;
    s32 binder;
    s32 heap;
    s32 unk_1BC[2];
    s32 callback;
    Device *device;
    FileInfo info;
    s32 access;
    s32 file;
    s64 fileSize;
    s64 position;
    s64 rangeStart;
    s64 rangeSize;
};

extern "C" {
void func_0202ce80(s32 level, const char *message);
void func_02032bc0(s32 worker, Command *command, s32 *err);
s32 func_0203749c(FileAccess *access);
s32 func_020374f4(FileAccess *access);
s32 func_0203754c(FileAccess *access);
void func_0203844c(FileAccess *access, s32 err);
void func_02038504(FileAccess *access, void *memory, s32 size, s32 value);
extern s32 data_020b3868;
extern s32 data_020b3908[];
void func_0202efe0(OpenHandle *handle, s32 *err);
s32 func_0202f11c(s32 file, s32 *err);
extern const char data_02099388[];
extern const char data_020993c8[];

void func_020369ec(FileAccess *access) {
    s32 worker;
    s32 state;

    if (func_0203749c(access) == 0) {
        func_0202ce80(0, data_02099388);
        func_0203844c(access, -1);
        return;
    }
    state = func_020374f4(access);
    if (state == 1 || state == 2) {
        func_0202ce80(0, data_020993c8);
        func_0203844c(access, -1);
        return;
    }
    state = func_0203749c(access);
    if (state == 3 || state == 4) {
        access->closeState = 4;
        return;
    }
    worker = data_020b3908[access->info.device];
    func_02038504(access, &access->close, sizeof(access->close), 0);
    access->close.device = access->device;
    access->close.file   = &access->file;
    access->close.heap   = access->heap;
    if (access->handleOpen != 0) {
        func_0202efe0(&access->handle, &data_020b3868);
        if (func_0202f11c(access->file, &data_020b3868) != 0) {
            access->close.result = 1;
        }
        access->handleOpen = 0;
        if (func_0203754c(access) != 1 && access->close.result != 0) {
            access->closeState = 2;
            return;
        }
    }
    access->close.callback = access->callback;
    access->close.kind     = 2;
    access->close.owner    = access;
    access->closeState     = 1;
    func_02032bc0(worker, &access->close, &data_020b3868);
}
}
