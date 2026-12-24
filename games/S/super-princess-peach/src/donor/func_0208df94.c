/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ff188 from sims-2-the/src/donor/func_020ff188.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u16 OsThreadQueue;
extern u32 func_020c93e8(void);
extern u32 func_020c93fc(u32 state);
extern void func_020c7c48(OsThreadQueue *queue);
typedef struct FsFile FsFile;
typedef struct FsArchive FsArchive;
typedef struct FsLink {
    struct FsLink *previous;
    struct FsLink *next;
} FsLink;
typedef struct FsFileId {
    FsArchive *archive;
    u32 id;
} FsFileId;
typedef struct FsDirectoryPosition {
    FsArchive *archive;
    u16 directory;
    u16 index;
    u32 position;
} FsDirectoryPosition;
typedef struct FsGetPathArgs {
    char *buffer;
    u32 capacity;
    u16 length;
    u16 directory;
} FsGetPathArgs;
typedef struct FsDirectoryEntry {
    union {
        FsDirectoryPosition directory;
        FsFileId file;
    } entry;
    int is_directory;
    u32 name_length;
    char name[128];
} FsDirectoryEntry;
typedef int (*FsArchiveIo)(FsArchive *archive, void *buffer, u32 offset, u32 size);
typedef int (*FsArchiveProc)(FsFile *file, int command);
struct FsArchive {
    u32 name;
    FsArchive *next;
    FsArchive *previous;
    OsThreadQueue sync_queue;
    OsThreadQueue suspend_queue;
    volatile u32 flags;
    FsLink commands;
    u32 base;
    u32 fat;
    u32 fat_size;
    u32 fnt;
    u32 fnt_size;
    u32 original_fat;
    u32 original_fnt;
    void *table_buffer;
    FsArchiveIo read;
    FsArchiveIo write;
    FsArchiveIo table_read;
    FsArchiveProc procedure;
    u32 procedure_mask;
};
struct FsFile {
    FsLink link;
    FsArchive *archive;
    volatile u32 flags;
    int command;
    volatile int result;
    OsThreadQueue queue;
    u16 padding1a;
    union {
        struct {
            u32 id;
            s32 top;
            s32 bottom;
            s32 position;
        } file;
        struct {
            FsDirectoryPosition position;
            u32 parent;
        } directory;
    } property;
    union {
        u32 words[6];
        FsFileId file_id;
        FsDirectoryPosition directory;
        struct {
            void *buffer;
            u32 size;
            u32 length;
        } io;
        struct {
            u32 top;
            u32 bottom;
            u32 id;
        } direct;
        struct {
            FsDirectoryEntry *entry;
            int skip_name;
        } read_directory;
        FsGetPathArgs get_path;
        struct {
            FsDirectoryPosition directory;
            const char *path;
            int find_directory;
            void *output;
        } path;
    } argument;
};
static inline int FSi_TestFileFlag(const FsFile *file, u32 mask) {
    if (file->flags & mask) {
        return 1;
    }
    return 0;
}
static inline int FSi_TestArchiveFlag(const FsArchive *archive, u32 mask) {
    if (archive->flags & mask) {
        return 1;
    }
    return 0;
}
extern void func_0208dc14(FsFile *file, int result);
extern void func_0208e16c(FsFile *file);
extern int func_0208e124(FsFile *file);
extern int func_0208df94(FsFile *file, int command);
extern void func_0208eaf4(FsLink *item, FsLink *list);
extern void func_0208e16c(FsFile *file);
extern int func_0208e124(FsFile *file);
int func_0208df94(FsFile *file, int command) {
    FsArchive *archive = file->archive;
    u32 mask           = 1 << command;
    u32 state;
    file->command = command;
    file->result  = 2;
    file->flags |= 1;
    state = func_020c93e8();
    if (archive->flags & 0x80) {
        func_0208dc14(file, 3);
        func_020c93fc(state);
        return 0;
    }
    if (mask & 0x1FC) {
        file->flags |= 4;
    }
    func_0208eaf4(&file->link, &archive->commands);
    if (!FSi_TestArchiveFlag(archive, 8) && !FSi_TestArchiveFlag(archive, 0x10)) {
        archive->flags |= 0x10;
        func_020c93fc(state);
        if (archive->procedure_mask & 0x200) {
            archive->procedure(file, 9);
        }
        state = func_020c93e8();
        file->flags |= 0x40;
        if (!FSi_TestFileFlag(file, 4)) {
            func_020c93fc(state);
            func_0208e16c(file);
            return 1;
        }
        func_020c93fc(state);
    } else {
        if (!FSi_TestFileFlag(file, 4)) {
            func_020c93fc(state);
            return 1;
        }
        do {
            func_020c7c48(&file->queue);
        } while (!(file->flags & 0x40));
        func_020c93fc(state);
    }
    return func_0208e124(file);
}
