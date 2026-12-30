/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020605f4 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/fs/fs_archive.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc;
    char unk_40[0x20];
} OSContext;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSMutexLinkedList {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLinkedList;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSThread {
    OSContext context;
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLinkedList list;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackOffset;
    OSThreadQueue joinQueue;
    void *unk_A4[3];
    void *unk_B0;
    OSThreadDestructor destructor;
    void *userParam;
    s32 error;
} OSThread;
extern void OS_WakeupThread(OSThreadQueue *queue);
typedef struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLinkedList list;
} OSMutex;
typedef struct OSLinkedList {
    void *head;
    void *tail;

} OSLinkedList;
typedef void *OSMessage __attribute__((aligned(8)));
struct FS_File;
struct FS_Record;
typedef enum {
    FS_RESULT_SUCCESS  = 0,
    FS_RESULT_FAILURE  = 1,
    FS_RESULT_BUSY     = 2,
    FS_RESULT_CANCELED = 3,
    FS_RESULT_BADCMD   = 4,
    FS_RESULT_ASYNC    = 6,
    FS_RESULT_UNKNOWN  = 8,
} FS_CommandResult;
typedef FS_CommandResult (*FS_RecordReadCB)(struct FS_Record *record, void *dest, u32 pos, u32 size);
typedef FS_CommandResult (*FS_RecordWriteCB)(struct FS_Record *record, const void *src, u32 pos, u32 size);
typedef FS_CommandResult (*FS_RecordMethodCB)(struct FS_File *file, u32 type);
typedef struct FS_LinkedFile {
    struct FS_File *prev;
    struct FS_File *next;
} FS_LinkedFile;
typedef struct FS_Record {
    u32 name;
    struct FS_Record *next;
    struct FS_Record *prev;
    OSThreadQueue unk_0C;

    OSThreadQueue unk_14;

    u32 flags;
    FS_LinkedFile fileList;
    u32 baseOffset;
    u32 fatOffset;
    u32 fatSize;
    u32 fntOffset;
    u32 fntSize;
    u32 fatBase;
    u32 fntBase;
    void *loaded;
    FS_RecordReadCB readCB;
    FS_RecordWriteCB writeCB;
    FS_RecordReadCB tableCB;
    FS_RecordMethodCB methodCB;
    u32 methodFlags;
} FS_Record;
typedef enum {
    FS_RECORD_FLAG_LOADED       = 0x002,
    FS_RECORD_FLAG_TABLE_LOADED = 0x004,
    FS_RECORD_FLAG_HALTED       = 0x008,
    FS_RECORD_FLAG_ACTIVE       = 0x010,
    FS_RECORD_FLAG_CANCELING    = 0x020,
    FS_RECORD_FLAG_WAITING      = 0x040,
    FS_RECORD_FLAG_UNLOADING    = 0x080,
    FS_RECORD_FLAG_ASYNC        = 0x100,
    FS_RECORD_FLAG_SYNC         = 0x200,
} FS_RecordFlags;
static inline BOOL FS_IsRecordHalted(volatile FS_Record *record) {
    return (record->flags & FS_RECORD_FLAG_HALTED) != 0;
}
static inline BOOL FS_IsRecordActive(volatile FS_Record *record) {
    return (record->flags & FS_RECORD_FLAG_ACTIVE) != 0;
}
static inline BOOL FS_IsRecordCanceling(volatile FS_Record *record) {
    return (record->flags & FS_RECORD_FLAG_CANCELING) != 0;
}
static inline BOOL FS_IsRecordWaiting(volatile FS_Record *record) {
    return (record->flags & FS_RECORD_FLAG_WAITING) != 0;
}
typedef struct FS_FileIdentifier {
    struct FS_Record *record;
    u32 fileID;
} FS_FileIdentifier;
typedef struct FS_FilePosition {
    struct FS_Record *record;
    u16 id;
    u16 index;
    u32 position;
} FS_FilePosition;
typedef struct FS_FileArgs_NormalizePath {
    FS_FilePosition position;
    const char *path;
    BOOL isDirectory;
    union {
        FS_FileIdentifier *file;
        FS_FilePosition *directory;
    } response;
} FS_FileArgs_PathNormalize;
typedef struct FS_FileArgs_ProcessRead {
    void *dest;
    u32 sizeExpected;
    u32 sizeActual;
} FS_FileArgs_ProcessRead;
typedef struct FS_FileArgs_OpenImmediate {
    u32 start;
    u32 end;
    u32 idx;
} FS_FileArgs_OpenImmediate;
typedef struct FS_FileArgs_OpenFromID {
    FS_FileIdentifier iden;
} FS_FileArgs_OpenFromID;
typedef struct FS_File {
    struct FS_LinkedFile link;
    struct FS_Record *record;
    u32 status;
    u32 unk_10;
    FS_CommandResult result;
    OSThreadQueue unk_18;
    u32 unk_20;
    u32 startPosition;
    u32 endPosition;
    u32 currentPosition;

    union {
        FS_FileArgs_PathNormalize normalize;
        FS_FileArgs_ProcessRead read;
        FS_FileArgs_OpenImmediate openImmediate;
        FS_FileArgs_OpenFromID openFromId;
    } methodArgs;
} FS_File;
typedef enum {
    FS_FILE_STATUS_BUSY      = 0x01,
    FS_FILE_STATUS_CANCELING = 0x02,
    FS_FILE_STATUS_SYNC      = 0x04,
    FS_FILE_STATUS_ASYNC     = 0x08,
    FS_FILE_STATUS_IS_FILE   = 0x10,
    FS_FILE_STATUS_IS_DIR    = 0x20,
    FS_FILE_STATUS_ACTIVE    = 0x40,
} FS_FileStatusFlags;
static inline BOOL FS_IsFileCanceling(volatile FS_File *file) {
    return (file->status & FS_FILE_STATUS_CANCELING) != 0;
}
static inline BOOL FS_IsFileSynchronous(volatile const FS_File *file) {
    return (file->status & FS_FILE_STATUS_SYNC) != 0;
}
struct FSVolume;
struct FSFile;
typedef struct FSVolume {
    u32 volumeName;
    struct FSVolume *next;
    struct FSVolume *prev;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    vu32 flags;
    u32 unk_20;
    struct FSVolume *unk_24;
    u32 unk_28;
    u32 *fat;
    u32 fatSize;
    u8 *fnt;
    u32 fntSize;
    u32 fatRomOffset;
    u32 fntRomOffset;
    u32 *unk_44;
    BOOL (*unk_48)(struct FSVolume *, u32, u32, u32);
    BOOL (*unk_4c)(struct FSVolume *, u32, u32, u32);
    BOOL (*unk_50)(struct FSVolume *, u32, u32, u32);
    u32 (*unk_54)(struct FSFile *, u32);
    u32 unk_58;

} FSVolume;
typedef struct FSFile {
    u32 unk_00;
    s32 *unk_04;
    FSVolume *volume;
    vu32 flags;
    u32 unk_10;
    u32 unk_14;
    OSLinkedList unk_18;
    u32 unk_20;
    u32 startRomOffset;
    u32 endRomOffset;
    u32 cursor;
    u32 buf;
    union {
        u32 unk_34;
        struct {
            u16 unk_34_s;
            u16 unk_36_s;
        };
    };
    u16 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;

} FSFile;
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 irq_flag);
extern void FSi_ReleaseCommand(FS_File *file, FS_CommandResult result);
extern FS_File *FSi_NextCommand(FS_Record *record);
extern void FS_InitFile(FS_File *file);
void FSi_ReleaseCommand(FS_File *file, FS_CommandResult result);
FS_File *FSi_NextCommand(FS_Record *record) {
    u32 prevIRQState = OS_DisableInterrupts();

    if (FS_IsRecordCanceling(record)) {
        FS_File *p, *q;

        record->flags &= ~FS_RECORD_FLAG_CANCELING;

        for (p = record->fileList.next; p; p = q) {
            q = p->link.next;
            if (FS_IsFileCanceling(p)) {
                if (record->fileList.next == p) {
                    record->fileList.next = q;
                }

                FSi_ReleaseCommand(p, FS_RESULT_CANCELED);
                if (q == 0) {
                    q = record->fileList.next;
                }
            }
        }
    }

    if (FS_IsRecordWaiting(record) == 0 && FS_IsRecordHalted(record) == 0 && record->fileList.next) {
        FS_File *file         = record->fileList.next;
        const BOOL isInactive = !FS_IsRecordActive(record);

        if (isInactive) {
            record->flags |= FS_RECORD_FLAG_ACTIVE;
        }

        OS_RestoreInterrupts(prevIRQState);

        if (isInactive) {
            if ((record->methodFlags & 0x200) != 0) {
                record->methodCB(file, 9);
            }
        }

        prevIRQState = OS_DisableInterrupts();

        file->status |= FS_FILE_STATUS_ACTIVE;

        if (FS_IsFileSynchronous(file)) {
            OS_WakeupThread(&file->unk_18);
            OS_RestoreInterrupts(prevIRQState);
            return 0;
        } else {
            OS_RestoreInterrupts(prevIRQState);
            return file;
        }
    }

    if (FS_IsRecordActive(record)) {
        record->flags &= ~FS_RECORD_FLAG_ACTIVE;
        if ((record->methodFlags & 0x400) != 0) {
            FS_File tmp;
            FS_InitFile(&tmp);
            tmp.record = record;
            record->methodCB(&tmp, 10);
        }
    }

    if (FS_IsRecordWaiting(record)) {
        record->flags &= ~FS_RECORD_FLAG_WAITING;
        record->flags |= FS_RECORD_FLAG_HALTED;
        OS_WakeupThread(&record->unk_14);
    }
    OS_RestoreInterrupts(prevIRQState);

    return 0;
}
