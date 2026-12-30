/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef struct {
    s32 w0;
    char name1[0x40];
    char name2[0x40];
    u8 rnd[4];
    s32 p88, p8c, p90, p94, p98, p9c, pa0, pa4, pa8, pac, pb0, pb4, pb8, pbc, pc0, pc4, pc8;
    u8 cc[8];
    s32 pd4;
    s32 pd8[10];
    s32 p100, p104;
    s16 p108;
    s16 pad;
    s32 p10c;
} Obj;
extern Obj sStaticQr2Record;
extern char data_ov123_020d7064[];
extern s32 sNumLocalIps;
extern s8 sQr2MasterHostname;
Obj *DWCi_GsMalloc(s32);
void current_time(void);
void MSL_SetRandSeed(void);
char *strcpy(char *, const char *);
s32 rand(void);
void enum_local_ips(void);
void sprintf(char *, const char *, const char *);
s32 qr2_get_sockaddrin(s8 *, s32, void *, s32);
s32 qr2_init_socketA(Obj **outQrec, s32 socket, s32 boundPort, const char *gameName, const char *secretKey, s32 isPublic,
                     s32 natNegotiate, s32 serverKeyCallback, s32 playerKeyCallback, s32 teamKeyCallback, s32 keyListCallback,
                     s32 countCallback, s32 addErrorCallback, s32 userData) {
    char hostname[64];
    s32 i;
    s32 result;
    s8 c;
    Obj *qrec;
    if (outQrec == 0) {
        qrec = &sStaticQr2Record;
    } else {
        *outQrec = DWCi_GsMalloc(0x110);
        qrec     = *outQrec;
    }
    current_time();
    MSL_SetRandSeed();
    strcpy(qrec->name1, gameName);
    strcpy(qrec->name2, secretKey);
    qrec->pc0  = boundPort;
    i          = 0;
    qrec->pac  = 0;
    qrec->pb0  = 0;
    qrec->w0   = socket;
    qrec->pb8  = 1;
    qrec->p10c = userData;
    qrec->p88  = serverKeyCallback;
    qrec->p8c  = playerKeyCallback;
    qrec->p90  = teamKeyCallback;
    qrec->p94  = keyListCallback;
    qrec->p98  = countCallback;
    qrec->p9c  = addErrorCallback;
    qrec->pa0  = 0;
    qrec->pa4  = 0;
    qrec->pd4  = 0;
    qrec->pbc  = isPublic;
    qrec->pc4  = 0;
    qrec->pc8  = natNegotiate;
    qrec->p104 = 0;
    qrec->p108 = 0;
    qrec->pa8  = 0;
    qrec->pb4  = 0;
    do {
        qrec->rnd[i] = rand() % 0xFF;
        i++;
    } while (i < 4);
    i = 0;
    do {
        qrec->pd8[i] = -1;
        i++;
    } while (i < 10);
    qrec->p100 = 0;
    if (sNumLocalIps == 0) {
        enum_local_ips();
    }
    if (isPublic != 0) {
        c = sQr2MasterHostname;
        if (c == 0) {
            sprintf(hostname, data_ov123_020d7064, gameName);
        }
        result = qr2_get_sockaddrin(c != 0 ? &sQr2MasterHostname : (s8 *) hostname, 0x6CFC, qrec->cc, 0);
    } else {
        result = 1;
    }
    if (result != 0) {
        return 0;
    }
    return 3;
}
