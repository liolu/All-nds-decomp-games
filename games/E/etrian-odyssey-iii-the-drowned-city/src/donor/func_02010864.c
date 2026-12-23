/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MBi_CheckWmErrcode from https://github.com/Project-Holon/aletheia src/game/ov107/mb_wm_base.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
typedef struct MBUserInfo {
    u8 favoriteColor : 4;
    u8 playerNo : 4;
    u8 nameLength;
    u16 name[10];
} MBUserInfo;
typedef struct MB_CommCommonWork {
    u32 sendbuf[256];
    u32 recvbuf[960];
    MBUserInfo user;
    u16 isMbInitialized;
    int block_size_max;
    int start_mp_busy;
    int is_started_ex;
} MB_CommCommonWork;
typedef struct WMGameInfo {
    unsigned short magicNumber;
    unsigned char ver;
    unsigned char platform;
    unsigned long ggid;
    unsigned short tgid;
    unsigned char userGameInfoLength;
    unsigned char attribute;
    unsigned short parentMaxSize;
    unsigned short childMaxSize;
    unsigned char userGameInfo[0x70];
} WMGameInfo;
typedef struct WMBssDesc {
    u16 length;
    u16 rssi;
    u8 bssid[6];
    u16 ssidLength;
    u8 ssid[32];
    u16 capaInfo;
    struct {
        u16 basic;
        u16 support;
    } rateSet;
    u16 beaconPeriod;
    u16 dtimPeriod;
    u16 channel;
    u16 cfpPeriod;
    u16 cfpMaxDuration;
    u16 gameInfoLength;
    u16 otherElementCount;
    WMGameInfo gameInfo;
} WMBssDesc;
typedef struct WMParentParam {
    u16 *userGameInfo;
    u16 userGameInfoLength;
    u16 padding;
    u32 ggid;
    u16 tgid;
    u16 entryFlag;
    u16 maxEntry;
    u16 multiBootFlag;
    u16 KS_Flag;
    u16 CS_Flag;
    u16 beaconPeriod;
    u16 rsv1[4];
    u16 rsv2[8];
    u16 channel;
    u16 parentMaxSize;
    u16 childMaxSize;
    u16 rsv[4];
} WMParentParam;
typedef struct WMStartScanCallback {
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
    u16 state;
    u8 macAddress[6];
    u16 channel;
    u16 linkLevel;
    u16 ssidLength;
    u16 ssid[16];
    u16 gameInfoLength;
    WMGameInfo gameInfo;
} WMStartScanCallback;
typedef struct ParentInfo {
    union {
        WMBssDesc parentInfo[1];
        u8 parentInfo_area[192];
    };
    WMStartScanCallback scan_data;
    u8 reserved1[8];
} ParentInfo;
typedef struct MBiParam {
    WMParentParam parentParam;
    u16 sendBuf[512];
    u8 parentInfoBuf_area[192];
    u16 p_sendlen;
    u16 p_recvlen;
    void *recvBuf;
    void (*callback_ptr)(void *);
    u8 mpBusy;
    u8 mbIsStarted;
    u8 reserved0[10];
    u16 sendBufSize;
    u16 recvBufSize;
    void (*callback)(u16, void *);
    WMBssDesc *pInfo;
    u16 mode;
    u16 endReq;
    u16 mpStarted;
    u16 child_bitmap;
    u16 contSend;
    u8 reserved1[2];
    u16 uname[4];
    u16 gname[16];
    u8 reserved2[0x560 - 0x558];
    u16 userGameInfo[64];
    u16 found_parent_count;
    u16 my_aid;
    BOOL scanning_flag;
    BOOL scan_channel_flag;
    int last_found_parent_no;
    u8 reserved8[16];
    ParentInfo parent_info[16];
} MBiParam;
typedef struct WmBase {
    u16 WM_DMA_NO;
    u16 pad;
    void *wmSysBuf;
    BOOL isEnableReject;
    MBiParam *work;
    MB_CommCommonWork *ext;
} WmBase;
extern char data_020f0e20[];
extern void func_02010864(u16 apiid, int errcode);
extern void func_02010864(u16 apiid, int errcode);
void func_02010864(u16 apiid, int errcode) {
    struct {
        u16 apiid;
        u16 errcode;
    } arg;
    void (*callback)(u16, void *);

    if (errcode == 2 || errcode == 0) {
        return;
    }

    arg.apiid   = apiid;
    arg.errcode = (u16) errcode;
    callback    = (*(WmBase *) data_020f0e20).work->callback;
    callback(0xFF, &arg);
}
