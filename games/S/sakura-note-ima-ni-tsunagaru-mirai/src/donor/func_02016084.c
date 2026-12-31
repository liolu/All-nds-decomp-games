/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_RequestStreamCommandCore from https://github.com/ctrl-cheeb-del/pokeheartgold lib/NitroSDK/src/card/card_request_stream_command.c (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
typedef unsigned long long int u64;
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80 ,
    OS_INTRMODE_DISABLE_FIQ = 0x40 ,
    OS_INTRMODE_ENABLE = 0
} OSIntrMode;
extern OSIntrMode func_0200e9a4(void);
extern OSIntrMode func_0200e9b8(OSIntrMode state);
typedef void (*MIDmaCallback)(void *);
typedef struct CPContext {
    u64 div_numer;
    u64 div_denom;
    u64 sqrt;
    u16 div_mode;
    u16 sqrt_mode;
} CPContext;
typedef struct OSContext
{
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;

    u32 sp_svc;


    CPContext cp_context;

} OSContext;
typedef struct OSiAlarm OSAlarm;
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue OSThreadQueue;
typedef struct _OSThreadLink OSThreadLink;
typedef struct _OSMutexQueue OSMutexQueue;
typedef struct _OSMutexLink OSMutexLink;
typedef struct OSMutex OSMutex;
struct _OSThreadQueue
{
    OSThread *head;
    OSThread *tail;
};
struct _OSThreadLink
{
    OSThread *prev;
    OSThread *next;
};
struct _OSMutexQueue
{
    OSMutex *head;
    OSMutex *tail;
};
struct _OSMutexLink
{
    OSMutex *next;
    OSMutex *prev;
};
typedef enum {
    OS_THREAD_STATE_WAITING = 0,
    OS_THREAD_STATE_READY = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef void (*OSThreadDestructor) (void *);
struct _OSThread
{
    OSContext context;
    OSThreadState state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;

    OSThreadQueue *queue;
    OSThreadLink link;

    OSMutex *mutex;
    OSMutexQueue mutexQueue;

    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;

    OSThreadQueue joinQueue;

    void *specific[3];
    OSAlarm *alarmForSleep;
    OSThreadDestructor destructor;
    void *userParameter;

    u32 systemErrno;
};
extern void func_0200f468(const void * src, void * dst, u32 size);
extern void func_0200d770(OSThreadQueue *queue);
extern void func_0200d7d8(OSThread *thread);
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
typedef u64 OSTick;
typedef void (*OSAlarmHandler) (void *);
struct OSiAlarm
{
    OSAlarmHandler handler;
    void *arg;

    u32 tag;
    OSTick fire;
    OSAlarm *prev;
    OSAlarm *next;

    OSTick period;
    OSTick start;
};
extern void func_0200de84(register void * startAddr, register u32 nBytes);
extern void func_0200dee0(void);
extern void func_0200debc(const void *data, u32 size);
typedef enum
{
    CARD_BACKUP_TYPE_EEPROM_4KBITS = (((1) << 0) | (( 9) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_EEPROM_64KBITS = (((1) << 0) | (( 13) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_EEPROM_512KBITS = (((1) << 0) | (( 16) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_FLASH_2MBITS = (((2) << 0) | (( 18) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_FLASH_4MBITS = (((2) << 0) | (( 19) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_FLASH_8MBITS = (((2) << 0) | (( 20) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_FRAM_256KBITS = (((3) << 0) | (( 15) << 8) | (( 0) << 16)) ,
    CARD_BACKUP_TYPE_NOT_USE = 0
} CARDBackupType;
typedef enum
{
    CARD_RESULT_SUCCESS = 0,
    CARD_RESULT_FAILURE,
    CARD_RESULT_INVALID_PARAM,
    CARD_RESULT_UNSUPPORTED,
    CARD_RESULT_TIMEOUT,
    CARD_RESULT_ERROR,
    CARD_RESULT_NO_RESPONSE,
    CARD_RESULT_CANCELED
} CARDResult;
typedef enum
{
    CARD_TARGET_NONE,
    CARD_TARGET_ROM,
    CARD_TARGET_BACKUP
} CARDTargetMode;
typedef enum
{
    CARD_REQ_INIT = 0,
    CARD_REQ_ACK,
    CARD_REQ_IDENTIFY,
    CARD_REQ_READ_ID,
    CARD_REQ_READ_ROM,
    CARD_REQ_WRITE_ROM,
    CARD_REQ_READ_BACKUP,
    CARD_REQ_WRITE_BACKUP,
    CARD_REQ_PROGRAM_BACKUP,
    CARD_REQ_VERIFY_BACKUP,
    CARD_REQ_ERASE_PAGE_BACKUP,
    CARD_REQ_ERASE_SECTOR_BACKUP,
    CARD_REQ_ERASE_CHIP_BACKUP,
    CARD_REQ_MAX
} CARDRequest;
typedef enum
{
    CARD_REQUEST_MODE_RECV,
    CARD_REQUEST_MODE_SEND,
    CARD_REQUEST_MODE_SEND_VERIFY,
    CARD_REQUEST_MODE_SPECIAL
} CARDRequestMode;
typedef s32 CARDiOwner;
typedef struct CARDiCommandArg
{
    CARDResult result;
    CARDBackupType type;
    u32 id;
    u32 src;
    u32 dest;
    u32 len;

    struct
    {
        u32 total_size;
        u32 sect_size;
        u32 page_size;
        u32 addr_width;
        u32 program_page;
        u32 write_page;
        u32 write_page_total;
        u32 erase_chip;
        u32 erase_chip_total;
        u32 erase_sector;
        u32 erase_sector_total;
        u32 erase_page;
        u8 initial_status;
        u8 padding1[3];
        u32 caps;
        u8 padding2[16];
    } spec;
} CARDiCommandArg;
typedef struct CARDiCommon
{
    CARDiCommandArg *cmd;
    s32 command;

    volatile CARDiOwner lock_owner;
    volatile s32 lock_ref;
    OSThreadQueue lock_queue[1];
    CARDTargetMode lock_target;

    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    CARDRequest req_type;
    s32 req_retry;
    CARDRequestMode req_mode;
    MIDmaCallback callback;
    void *callback_arg;
    void (*task_func) (struct CARDiCommon *);

    OSThread thread[1];
    OSThread *cur_th;

    u32 priority;
    OSThreadQueue busy_q[1];

    volatile u32 flag;

    u8 dummy[8];

    u8 backup_cache_page_buf[256] __attribute__ ((aligned(32))) ;
} CARDiCommon;
extern CARDiCommon data_020a8040;
typedef struct Command {
    int result;
    u8 pad[8];
    void *src, *dst;
    u32 length;
    u8 pad2[8];
    u32 page;
} Command;
typedef struct Card {
    Command *common;
    u8 pad[24];
    u8 *src, *dst;
    u32 remaining, unused;
    int command, tries, mode;
    void (*callback)(void *);
    void *arg;
    u8 pad2[4];
    u8 thread[200];
    u8 queue[8];
    volatile u32 flags;
    u8 pad3[8];
    u8 buffer[256];
} Card;
extern const char _SDK_NintendoBackup[];
extern void func_02000b98(const void *);
extern u32 func_0201635c(void);
extern int func_02016c38(Card *, int, int);
extern void func_02016084(Card *);
void func_02016084(Card *c) {
    int mode;
    u32 block;
    u8 *buffer;
    int command;
    u32 n;
    int tries;
    command = c->command;
    mode = c->mode;
    tries = c->tries;
    block = 256;
    OSIntrMode irq;
    void *arg;
    void (*callback)(void *);
    func_02000b98(_SDK_NintendoBackup);
    if (command == 11) {
        block = func_0201635c();
    } else if (command == 15) {
        block = ((Command *)data_020a8040.cmd)->page;
    }
    buffer = c->buffer;
    do {
        n = c->remaining;
        if (block < n) {
            n = block;
        }
        c->common->length = n;
        if (c->flags & 0x40) {
            c->flags &= ~0x40;
            c->common->result = 7;
            break;
        }
        switch (mode) {
        case 0:
            func_0200de84(buffer, n);
            c->common->src = c->src;
            c->common->dst = buffer;
            break;
        case 1:
        case 2:
            func_0200f468(c->src, buffer, n);
            func_0200debc(buffer, n);
            func_0200dee0();
            c->common->src = buffer;
            c->common->dst = c->dst;
            break;
        case 3:
            c->common->src = c->src;
            c->common->dst = c->dst;
            break;
        }
        if (!func_02016c38(c, command, tries)) {
            break;
        }
        if (mode == 2) {
            if (!func_02016c38(c, CARD_REQ_VERIFY_BACKUP, 1)) {
                break;
            }
        } else if (mode == 0) {
            func_0200f468(buffer, c->dst, n);
        }
        c->src += n;
        c->dst += n;
        c->remaining -= n;
    } while (c->remaining);
    callback = c->callback;
    arg = c->arg;
    irq = func_0200e9a4();
    c->flags &= ~0x4c;
    func_0200d770((OSThreadQueue *)c->queue);
    if (c->flags & 0x10) {
        func_0200d7d8((OSThread *)c->thread);
    }
    func_0200e9b8(irq);
    if (callback) {
        callback(arg);
    }
}
