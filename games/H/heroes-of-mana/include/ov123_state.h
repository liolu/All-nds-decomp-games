/* Shared state of ov123_state: structures used by several source files. */
#ifndef OV123_STATE_H
#define OV123_STATE_H

#include "m2c.h"

/* busy icon position */
typedef struct BusyIconPos {
    u16 x;
    u16 y;
} BusyIconPos;

/* button bar position */
typedef struct ButtonBarPos {
    u16 x;
    u16 shownY;
} ButtonBarPos;

/* signal icon position */
typedef struct SignalIconPos {
    u16 x;
    u16 y;
} SignalIconPos;

/* keypad key positions */
typedef struct KeypadRowPos {
    u8 pad_0[0x2];
    u16 row0Y;
    u8 pad_4[0xA];
    u16 row1Y;
    u8 pad_10[0xA];
    u16 row2Y;
    u8 pad_1C[0xA];
    u16 row3Y;
} KeypadRowPos;

/* step banner piece positions */
typedef struct StepBannerLimits {
    u8 pad_0[0xC];
    u16 unk_C;
    u8 pad_E[0x2];
    u16 minX;
    u16 y;
} StepBannerLimits;

/* position of one banner piece */
typedef struct StepBannerPiecePos {
    u16 x;
    u16 y;
} StepBannerPiecePos;

/* server connection constants */
typedef struct ServerPortConfig {
    u8 unk_0;
    u8 unk_1;
    u8 pad_2[0x2];
    void *unk_4;
} ServerPortConfig;

/* WCM system work */
typedef struct WcmWork {
    u8 pad_0[0x2140];
    u8 wepDesc[0x30];
    u16 unk_2170;
    u8 pad_2172[0x8E];
    u8 wepKey[0x50];
    u8 wepMode;
    u8 wepKeyId;
    u8 pad_2252[0xE];
    s32 phase;
    u32 option;
    u16 unk_2268;
    u8 pad_226A[0x1];
    u8 unk_226B;
    s32 unk_226C;
    s32 unk_2270;
    s32 unk_2274;
    s32 unk_2278;
    s32 unk_227C;
    union {
        u16 state;
        s16 state_2280;
    };
    u16 unk_2282;
    u32 scanCount;
    void *scanBuf;
    union {
        u16 scanBufSize;
        s16 scanBufSize_s16;
    };
    s16 channelList;
    u16 unk_2290;
    u8 pad_2292[0x6];
    s16 unk_2298;
    s16 unk_229A;
    u8 pad_229C[0x30];
    u8 keepAliveAlarm[1];
    u8 pad_22CD[0x2B];
    u16 unk_22F8;
    u8 pad_22FA[0x2];
} WcmWork;

/* WCM CPS interface */
typedef struct WcmCpsifWork {
    u8 initialized;
    u8 pad_1[0x3];
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x18];
    s32 result;
    s32 recvCallback;
} WcmCpsifWork;

/* DNS server addresses */
typedef struct DnsServers {
    s32 dns1;
    s32 dns2;
} DnsServers;

/* 64 bit random context */
typedef struct RandContext {
    u64 state;
    u64 mul;
    u64 inc;
} RandContext;

/* ARP cache entry */
typedef struct ArpEntry {
    u32 ipAddr;
    union {
        struct {
            u8 macAddr_arr[6];
            u16 time;
        };
        u32 macAddr;
    };
} ArpEntry;

/* IP reassembly buffer */
typedef struct IpFragment {
    u32 srcIp;
    u16 active;
    u16 id;
    u16 unk_8;
    u16 totalLen;
    u16 offsets[8];
    u16 lengths[8];
    u32 stamp;
    u8 *payload;
    u8 *buffer;
} IpFragment;

/* socket library configuration */
typedef struct SoclConfig {
    u8 pad_0[0x4];
    s32 ipAddr;
    s32 netmask;
    s32 gateway;
    s32 dns1;
    s32 dns2;
    void *alloc;
    void *free;
} SoclConfig;

/* CPS startup configuration */
typedef struct CpsConfig {
    s32 mode;
    s32 alloc;
    s32 free;
    void *dhcpCallback;
    void *linkIsOn;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 myMss;
    s32 requestedIp;
    s32 yieldWait;
} CpsConfig;

/* auto connect object */
typedef struct AcParam {
    void *unk_0;
    s32 unk_4;
    u8 unk_8;
    u8 state;
    u8 pad_A[0x2];
    s32 unk_C;
    u8 pad_10[0x6];
    u8 unk_16;
    union {
        u8 apType;
        s8 apType_s8;
    };
} AcParam;

/* NAS authentication work */
typedef struct AuthWork {
    u8 pad_0[0x1004];
    s32 state;
    s32 resultCode;
    s8 returnCode[4];
    s8 dateTime[0xf];
    s8 locator[0x33];
    s8 token[0x12d];
    s8 challenge[9];
    s8 unk_1188[0x2b];
    u8 unk_11B3;
    u8 pad_11B4[0x58];
    void *alloc;
    void *free;
    u8 pad_1214[0x100];
    struct AuthHttp *http;
    u8 pad_1318[0x6C];
    s32 unk_1384;
    u8 pad_1388[0x68];
    s32 abortRequested;
} AuthWork;

/* HTTP object of authentication */
typedef struct AuthHttp {
    u8 pad_0[0x1020];
    s32 unk_1020;
    u8 pad_1024[0xB80];
    s32 unk_1BA4;
} AuthHttp;

/* connection test work */
typedef struct NetCheckWork {
    u8 pad_0[0x1000];
    s32 state;
    s32 err;
    u8 pad_1008[0x100];
    void *alloc;
    void *free;
    u8 pad_1110[0x4];
    s8 *unk_1114;
    s8 *unk_1118;
    u8 pad_111C[0x6C];
    s32 unk_1188;
} NetCheckWork;

/* service locator work */
typedef struct SvlWork {
    u8 pad_0[0x4];
    s32 unk_4;
    u8 pad_8[0x1020];
    s32 unk_1028;
    u8 pad_102C[0xB80];
    s32 unk_1BAC;
} SvlWork;

/* internet connection control */
typedef struct InetControl {
    s32 acState;
    union {
        s16 state;
        u16 state_u16;
    };
    u16 flag;
    u16 unk_8;
    u16 unk_A;
} InetControl;

/* DWC main control block */
typedef struct DwcControl {
    void *gt2Socket;
    u8 pad_4[0x10];
    s32 gt2SendBufSize;
    s32 gt2RecvBufSize;
    s32 unk_1C;
    u8 pad_20[0x4];
    s32 state;
    s32 lastState;
    u8 myAid;
    u8 unk_2D;
    u8 pad_2E[0x36];
    s32 profileId;
    s32 gameName;
    u8 pad_6C[0x4];
    s32 loginCallback;
    s32 loginArg;
    u8 pad_78[0x18];
    void *unk_90;
    s32 unk_94;
    u8 pad_98[0x4];
    s32 unk_9C;
    u8 pad_A0[0x2C1];
    u8 unk_361;
    u8 pad_362[0x2];
    s32 unk_364;
    u8 unk_368;
    u8 unk_369;
    u8 unk_36A;
    u8 pad_36B[0x1];
    s8 unk_36C;
    u8 pad_36D[0xCB];
    s32 unk_438;
    u8 pad_43C[0xC];
    s32 unk_448[0x40];
    u8 pad_548[0xDC];
    u8 unk_624[0x20];
    s32 validAidBitmap;
} DwcControl;

/* DWC login control */
typedef struct LoginContext {
    s32 *connection;
    s32 state;
    s32 productId;
    s32 gameCode;
    u16 *playerName;
    void *callback;
    s32 cbArg;
    struct LoginUserData *userData;
    u8 pad_20[0x4];
    s32 unk_24;
    u64 unk_28;
    s32 unk_30;
    u64 startTick;
    u8 unk_3C[0xc];
    union {
        u8 authToken[0x100];
        s8 authToken_arr[0x100];
    };
    s8 partnerChallenge[0x109];
    s8 unk_251[1];
    u8 pad_252[0x2];
} LoginContext;

/* user data of the login */
typedef struct LoginUserData {
    u8 pad_0[0x1C];
    s32 unk_1C;
} LoginUserData;

/* DWC friend control */
typedef struct FriendControl {
    s32 state;
    struct FriendGpHandle *gpObj;
    s32 cnt;
    union {
        u64 lastTick_u64;
        s64 lastTick_s64;
        struct {
            s32 lastTick;
            s32 unk_10;
        };
    };
    s32 friendListLen;
    void *friendList;
    u8 friendIndex;
    union {
        u8 changed;
        s8 changed_s8;
    };
    union {
        s8 unk_1E;
        u8 unk_1E_u8;
    };
    union {
        s8 unk_1F;
        u8 unk_1F_u8;
    };
    s32 persCallbackLevel;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    void *updateCallback;
    s32 updateArg;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
} FriendControl;

/* GP connection handle */
typedef struct FriendGpHandle {
    struct GpiConnectionPart *iconnection;
} FriendGpHandle;

/* GP connection internals */
typedef struct GpiConnectionPart {
    u8 pad_0[0x214];
    s32 unk_214;
    s8 unk_218[0x100];
    s8 unk_318[0x100];
} GpiConnectionPart;

/* minimum player option */
typedef struct OptMinCompWork {
    u8 unk_0;
    u8 pad_1[0x1];
    u8 unk_2;
    u8 pad_3[0x1];
    u32 unk_4;
    s32 unk_8;
    s32 unk_C;
    union {
        s64 startTick;
        u64 startTick_u64;
    };
    s64 lastTick;
} OptMinCompWork;

/* reservation command flags */
typedef struct MatchCommandFlags {
    union {
        u8 unk_0;
        s8 unk_0_s8;
    };
    union {
        u8 unk_1;
        s8 unk_1_s8;
    };
} MatchCommandFlags;

/* game matchmaking key */
typedef struct GameMatchKey {
    union {
        u8 keyId_arr[0xc];
        struct {
            u8 keyId;
            u8 direct;
        };
    };
} GameMatchKey;

/* DWC transport work */
typedef struct TransportInfo {
    u8 pad_0[0x4];
    void *unk_4;
    s32 cap;
    u8 pad_C[0x4];
    s32 unk_10;
    u8 pad_14[0x4];
    s32 unk_18;
    u8 pad_1C[0x1];
    u8 unk_1D;
    s8 unk_1E;
    u8 pad_1F[0x3];
    s16 unk_22;
    s64 time;
    s32 flag;
    u8 pad_30[0x5D0];
    void *sendCallback;
    void *recvCallback;
    void *unk_608;
    u8 pad_60C[0x4];
    union {
        s16 sendSplitMax;
        u16 sendSplitMax_u16;
    };
    u8 pad_612[0x2];
} TransportInfo;

/* AOSS state */
typedef struct AossContext {
    void *name;
    s32 nameLen;
    s32 unk_8;
    s32 flags;
    s32 unk_10;
    s32 unk_14;
    s8 unk_18;
    union {
        u8 kind;
        s8 kind_s8;
    };
    u8 pad_1A[0x2];
} AossContext;

/* busy icon */
typedef struct BusyIconWork {
    s32 task;
    struct OamAttr *oam;
    u8 frame;
    u8 animTimer;
    u8 pad_A[0x2];
} BusyIconWork;

/* OAM entry attributes */
typedef struct OamAttr {
    u32 attr01;
    u16 attr2;
    u8 pad_6[0x2];
} OamAttr;

/* bottom button bar */
typedef struct ButtonBarWork {
    union {
        s32 slot[4];
        void *slot_0[4];
        struct {
            u8 pad_0_2[0x8];
            s32 unk_8;
            s32 unk_C;
        };
    };
    s32 unk_10;
    u16 frameCount;
    s8 selected;
    u8 barType;
} ButtonBarWork;

/* signal strength icon */
typedef struct SignalIconWork {
    void *oam;
    s32 task;
    s8 iconType;
    u8 pad_9[0x3];
} SignalIconWork;

/* on screen keyboard */
typedef struct KeyboardWork {
    void *grid[0xc];
    union {
        void *keyOams[0x2f];
        struct {
            u32 *keyOams_ptr;
            u8 pad_34_1[0x2C];
            u32 *unk_60;
            u8 pad_64_1[0x2C];
            void *bits;
            u8 pad_94_1[0x2C];
            u32 *unk_C0;
        };
    };
    union {
        void *unk_EC[4];
        void *unk_EC_arr[4];
    };
    union {
        void *unk_FC[2];
        void *unk_FC_ptr;
    };
    void *unk_104[4];
    void *unk_114;
    void *unk_118;
    u8 input;
    union {
        u8 page;
        s8 page_s8;
    };
    s8 touchedKey;
    s8 hoveredKey;
    s8 cursorColumn;
    union {
        u8 cursor;
        s8 cursor_s8;
    };
    u8 repeatCount;
    union {
        u8 canDelete;
        s8 canDelete_s8;
    };
    union {
        u8 canType;
        s8 canType_s8;
    };
    u8 unk_125;
    u8 pad_126[0x2];
} KeyboardWork;

/* numeric keypad */
typedef struct KeypadWork {
    union {
        void *textHandles[4];
        void *textHandles_arr[4];
    };
    union {
        void *row0Oams[0xa];
        void *row0Oams_arr[0xa];
        struct {
            u32 *row0Oams_ptr;
            u8 pad_14_2[0x8];
            u32 *row1Oams;
            u8 pad_20_2[0x8];
            u32 *row2Oams;
            u8 pad_2C_2[0x8];
            u32 *row3Oams;
        };
    };
    union {
        void *buttonOams[2];
        void *buttonOams_arr[2];
        void *buttonOams_arr_[2];
    };
    union {
        void *unk_40[2];
        void *unk_40_ptr;
    };
    void *unk_48[4];
    void *unk_58;
    void *unk_5C;
    u8 input;
    s8 touchedKey;
    s8 hoveredKey;
    union {
        u8 cursor;
        s8 cursor_s8;
    };
    s8 prevCursor;
    u8 repeatCount;
    union {
        u8 canDelete;
        s8 canDelete_s8;
    };
    union {
        u8 canType;
        s8 canType_s8;
    };
    union {
        u8 canAdvance;
        s8 canAdvance_s8;
    };
    u8 unk_69;
    u8 pad_6A[0x2];
} KeypadWork;

/* AOSS client parameters */
typedef struct AossClientParam {
    s16 mode;
    u8 body;
    u8 pad_3[0x1];
    u16 nameLen;
    u8 name[0x100];
    s16 unk_106;
    s16 unk_108;
    s16 unk_10A;
    s16 unk_10C;
    s16 unk_10E;
    u8 macAddr[6];
    u8 status;
} AossClientParam;

/* screen transition settings */
typedef struct AppTransition {
    s32 bannerType;
    s32 buttonBarType;
    s32 screenArg0;
    s32 screenArg1;
} AppTransition;

/* message bank manager */
typedef struct TextBankManager {
    u8 pad_0[0x60];
    void *freePool;
} TextBankManager;

/* download play transfer work */
typedef struct TransferWork {
    u8 pad_0[0x1E280];
    u8 childUser[0x18];
    void *callback;
    u8 pad_1E29C[0x4];
    u8 unk_1E2A0;
    union {
        s8 cancelRequested;
        u8 cancelRequested_u8;
    };
    u8 pad_1E2A2[0x2];
} TransferWork;

/* access point list screen */
typedef struct ApListWork {
    struct ApListEntry *apList;
    s32 bgData;
    s32 bgData2;
    void *textHandle;
    union {
        void *signalOams[5];
        s32 signalOams_arr[5];
        u32 *signalOams_arr_[5];
    };
    union {
        void *securityOams[5];
        s32 securityOams_arr[5];
        u32 *securityOams_arr_[5];
    };
    s32 isScrolling;
    s32 unk_3C;
    u16 scrollRange;
    u16 unk_42[3];
    u16 unk_48[4];
    s8 unk_50;
    union {
        u8 apCount;
        s8 apCount_s8;
    };
    u8 unk_52;
    u8 unk_53;
    u8 unk_54;
    u8 unk_55;
    u8 unk_56;
    union {
        u8 unk_57;
        s8 unk_57_s8;
    };
    u8 unk_58;
    union {
        s8 unk_59;
        u8 unk_59_u8;
    };
    u8 pad_5A[0x2];
} ApListWork;

/* access point record */
typedef struct ApListEntry {
    u8 pad_0[0x28];
    u8 unk_28;
    u8 pad_29[0x1];
} ApListEntry;

/* SSID or key entry screen */
typedef struct TextEntryWork {
    s32 textHandle;
    struct TextEntryCursorOam *cursorOam;
    u8 text[0x20];
    u8 pad_28[0x1];
    union {
        u8 textLen;
        s8 textLen_s8;
    };
    u8 dialogResult;
    u8 pad_2B[0x1];
} TextEntryWork;

/* cursor OAM entry */
typedef struct TextEntryCursorOam {
    u8 pad_0[0x4];
    u16 : 10;
    u16 priority : 2;
    u16 : 4;
} TextEntryCursorOam;

/* address entry screen */
typedef struct AddressEntryWork {
    union {
        u8 textHandle_arr[8];
        struct {
            s32 textHandle;
            struct AddressCursorOam *cursorOam;
        };
    };
    u8 digits[0xc];
    u8 addressKind;
    u8 dialogResult;
    u8 pad_16[0x2];
} AddressEntryWork;

/* cursor OAM entry */
typedef struct AddressCursorOam {
    u8 pad_0[0x4];
    u16 : 10;
    u16 priority : 2;
    u16 : 4;
} AddressCursorOam;

/* manual settings screen */
typedef struct SettingsWork {
    void *task;
    union {
        s8 pressTimers_arr[4];
        struct {
            u8 pressTimers;
            u8 unk_5;
            u8 unk_6;
            u8 unk_7;
        };
    };
    u8 *archive;
    union {
        void *unk_C_arr[2];
        s32 unk_C;
    };
    void *unk_14;
    union {
        void *unk_18[7];
        s32 unk_18_arr[7];
        struct {
            u32 *unk_18_arr_[5];
            u32 *unk_2C;
            u32 *unk_30;
        };
    };
    void *unk_34;
    s32 isScrolling;
    void *unk_3C;
    union {
        u8 cursorItem;
        s8 cursorItem_s8;
    };
    u8 unk_41;
    u8 unk_42;
    union {
        u8 unk_43;
        s8 unk_43_s8;
    };
    u8 flag;
    u8 unk_45;
    u8 unk_46;
    u8 unk_47;
} SettingsWork;

/* connection list screen */
typedef struct ConnListWork {
    void *unk_0;
    union {
        s32 slotOams[3];
        u32 slotOams_arr[3];
    };
    union {
        s32 eraseOams[3];
        u32 eraseOams_arr[3];
    };
    u8 unk_1C;
    u8 exitState;
    u8 pad_1E[0x2];
} ConnListWork;

/* tilemap upload buffer */
typedef struct ScreenMapWork {
    u8 pad_0[0x604];
    union {
        s8 dirty;
        u8 dirty_u8;
    };
    u8 pad_605[0x3];
} ScreenMapWork;

/* pending palette copy */
typedef struct BgPaletteRequest {
    s32 src;
    s32 dst;
} BgPaletteRequest;

/* scrollbar */
typedef struct ScrollBarWork {
    s32 thumbOam;
    u8 pad_4[0x8];
    s32 task;
    u16 x;
    u16 y;
    u8 touch;
    u8 pad_15[0x1];
    u16 dragStartY;
    u8 dragStartPos;
    u8 max;
    union {
        u8 thumbPos;
        s8 thumbPos_s8;
    };
    u8 type;
    union {
        u8 state;
        s8 state_1C;
    };
    union {
        u8 event;
        s8 event_s8;
    };
    union {
        s8 disabled;
        u8 disabled_u8;
    };
    u8 pad_1F[0x1];
} ScrollBarWork;

/* connection profile data */
typedef struct NetData {
    u8 pad_0[0xEF];
    u8 flags;
    u8 pad_F0[0xFF];
    u8 flags2;
    u8 pad_1F0[0x290];
    union {
        u8 wepKey[0x66];
        struct {
            u8 pad_480_1[0x40];
            u8 ipAddr[4];
            u8 gateway[4];
            u8 dnsAddrs[8];
            u8 netmaskBits;
        };
    };
    u8 mode : 2;
    u8 kind : 6;
    s8 unk_4E7;
    u8 pad_4E8[0x8];
    u8 unk_4F0[4];
    u8 unk_4F4;
    union {
        u8 autoIp;
        s8 autoIp_s8;
    };
    union {
        u8 autoDns;
        s8 autoDns_s8;
    };
} NetData;

typedef struct St_ov123_020e46d4 {
    u8 pad_0[0x94];
    s32 soundArcData;
    s32 task;
} St_ov123_020e46d4;

/* step banner */
typedef struct StepBannerWork {
    u8 pad_0[0x10];
    s32 oam;
    s32 busy;
    union {
        u8 slideOut;
        s8 slideOut_s8;
    };
    u8 pad_19[0x3];
} StepBannerWork;

/* access point seen by the USB scan */
typedef struct UsbScanApEntry {
    u8 bssid[6];
    u8 flag;
} UsbScanApEntry;

/* USB connector scan work */
typedef struct UsbScanWork {
    u8 pad_0[0xF00];
    u8 unk_F00[0x400];
    UsbScanApEntry foundAps[0x10];
    void *callback;
    u8 *scanParam;
    u8 pad_1378[0x4];
    u16 scan;
    u8 pad_137E[0xA];
    u8 unk_1388[8];
    u8 pad_1390[0x1];
    u8 unk_1391;
    u8 pad_1392[0x2];
    u16 nick[0xa];
    u8 pad_13A8[0x10];
    u16 state;
    u8 pad_13BA[0x7BE];
    u64 tick;
    s32 unk_1B80;
    u8 unk_1B84;
    u8 flag;
    u8 pad_1B86[0x2];
} UsbScanWork;

/* dialog box */
typedef struct DialogWork {
    void *windowOam;
    void *windowOam2;
    void *buttonOams[2];
    void *textHandle;
    s32 task;
    u16 timer;
    s8 brightness;
    s8 selected;
    u8 dialogType;
    u8 step;
    u8 pad_1E[0x2];
} DialogWork;

/* one child console */
typedef struct MbpChildInfo {
    u8 macAddr[6];
    u8 pad_6[0x18];
} MbpChildInfo;

/* multiboot parent state */
typedef struct MbpState {
    union {
        u16 state_arr[7];
        struct {
            u16 state;
            u16 connectChildBmp;
            u16 requestChildBmp;
            u16 entryChildBmp;
            u16 downloadChildBmp;
            u16 bootableChildBmp;
            u16 rebootChildBmp;
        };
    };
    u8 pad_E[0x16];
    MbpChildInfo childInfo[6];
    u8 pad_D8[0x1B068];
    void *work;
    void *unk_1B144;
} MbpState;

typedef struct St_ov123_020e4708 {
    s32 unk_0;
    s16 userGameInfoLen;
    u8 pad_6[0x2];
    s32 ggid;
    s16 tgid;
    s16 entryFlag;
    s16 maxEntry;
    s16 multiBootFlag;
    s16 keyShareFlag;
    s16 continuousFlag;
    s16 beaconPeriod;
    u8 pad_1A[0x18];
    s16 channel;
    s16 parentMaxSize;
    s16 childMaxSize;
    u8 pad_38[0x8];
    s32 sysState;
    u32 unk_44;
    s32 unk_48;
    void *judgeAcceptFunc;
    s16 unk_50;
    union {
        u16 connectBitmap;
        s16 connectBitmap_s16;
    };
    s32 errorCode;
    s32 randSeed;
    u16 selectedChannel;
    u16 busyRatio;
    u16 channelBitmap;
    u8 pad_62[0x123E];
    s32 sendBufSize;
    s32 recvBufSize;
    u8 pad_12A8[0x100];
    s32 unk_13A8;
    void *parentParamCallback;
    s32 unk_13B0;
    u8 pad_13B4[0xC];
    u8 unk_13C0[4];
} St_ov123_020e4708;

/* data move work */
typedef struct MoveWork {
    u8 pad_0[0x100];
    union {
        u8 unk_100[0x100];
        struct {
            u8 pad_100_1[0x44];
            u16 unk_144;
        };
    };
    u16 unk_200;
    u16 unk_202;
    u32 unk_204;
    s32 unk_208[0x10];
    u8 pad_248[0x400];
    union {
        u16 tgid;
        s16 tgid_s16;
    };
    union {
        u16 channel;
        s16 channel_s16;
    };
    u8 pad_64C[0x444];
    union {
        u8 state;
        s8 state_A90;
    };
    union {
        u8 unk_A91;
        s8 unk_A91_s8;
    };
    u8 unk_A92;
    union {
        s8 unk_A93;
        u8 unk_A93_u8;
    };
    s32 recvCount;
    s32 frameCount;
    u32 unk_A9C;
    u8 pad_AA0[0x4];
    u8 *unk_AA4;
    u8 pad_AA8[0x4];
    u8 result;
    u8 pad_AAD[0x3];
    void *unk_AB0;
    union {
        s32 unk_AB4;
        u8 unk_AB4_arr[1];
    };
    s32 unk_AB8;
    s32 unk_ABC;
    s32 unk_AC0;
    s32 unk_AC4;
    s32 unk_AC8;
    s8 unk_ACC;
    u8 pad_ACD[0x3];
} MoveWork;

/* ROM archive work */
typedef struct ArchiveWork {
    s32 unk_0;
    u8 pad_4[0xE0];
    u16 lockId;
    u8 pad_E6[0x2];
} ArchiveWork;

/* screen fade */
typedef struct FadeWork {
    s32 task;
    s16 frame;
    union {
        u16 duration;
        s16 duration_s16;
    };
    union {
        u8 fadeType;
        s8 fadeType_s8;
    };
    u8 active;
    u8 pad_A[0x2];
} FadeWork;

/* loaded font */
typedef struct FontInfo {
    u16 *resource;
    u8 pad_4[0x4];
    u16 isOld;
    u8 pad_A[0x2];
} FontInfo;

/* BG text area */
typedef struct BgText {
    u8 pad_0[0x20];
    void *self;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 charBuf;
    s32 uploadTask;
} BgText;

/* text rendering work */
typedef struct FontWork {
    FontInfo fonts[2];
    u8 pad_18[0x700];
    union {
        BgText bgTexts[2];
        struct {
            u8 pad_718_1[0x30];
            s32 unk_748;
            u8 pad_74C_1[0x34];
            s32 unk_780;
        };
    };
    s32 textPool;
    s32 unk_78C[2];
    u8 bgTaskArgs[2];
    u8 pad_796[0x2];
} FontWork;

/* touch panel sample */
typedef struct TouchSample {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;

/* touch and key state */
typedef struct InputState {
    TouchSample touchSamples[5];
    u16 coord;
    u16 unk_2A;
    u8 pad_2C[0x4];
    u16 cont;
    u16 trg;
    u16 rep;
    u16 rel;
    union {
        struct {
            u32 touch_38_0 : 1;
            u32 trig_38_1 : 1;
            u32 repeatTp_38_2 : 1;
            u32 releaseTp_38_3 : 1;
            u32 : 28;
        };
        struct {
            u8 touch : 1;
            u8 trig : 1;
            u8 repeatTp : 1;
            u8 releaseTp : 1;
            u8 : 4;
        };
    };
} InputState;

/* saved VRAM bank assignment */
typedef struct SavedVramBanks {
    s32 bg;
    s32 obj;
    s32 bgExtPltt;
    s32 objExtPltt;
    s32 tex;
    s32 texPltt;
    s32 clearImage;
    s32 subBg;
    s32 subObj;
    s32 subBgExtPltt;
    s32 subObjExtPltt;
    s32 arm7;
    s32 lcdc;
} SavedVramBanks;

/* task list header */
typedef struct TaskList {
    void *first;
    s32 unk_4;
    s32 unk_8;
    u8 unk_C[0x10];
    u8 unk_1C;
    u8 unk_1D[0x13];
    u8 unk_30;
    u8 pad_31[0x3];
    s32 unk_34;
    u8 unk_38;
    u8 pad_39[0x3];
    s32 unk_3C;
} TaskList;

/* online client */
typedef struct ServerWork {
    u8 pad_0[0xDEC];
    s32 unk_DEC;
    s32 unk_DF0;
    u8 pad_DF4[0x4];
    void *userData;
    s32 loginState;
    s32 loginCallback;
    s32 loginArg;
    s32 requestState;
    union {
        u8 requestMutex[0x2c];
        struct {
            u8 pad_E0C_1[0x18];
            s32 unk_E24;
            s32 unk_E28;
            s32 receivedSize;
            s32 unk_E30;
            s32 unk_E34;
        };
    };
    void *buffer;
    u32 bufferSize;
    s32 pos;
    s32 friendDataState;
    s32 friendList;
    s32 friendCount;
    s32 *friendValues;
    s32 *friendIds;
    u32 friendIdCount;
    u32 friendValueCount;
} ServerWork;

/* server request packet */
typedef struct RequestPacket {
    s32 size;
    s32 magic;
    s32 type;
    s32 param;
    u32 len;
    u8 data[1];
    u8 pad_15[0x3];
} RequestPacket;

/* stored DWC error */
typedef struct DwcErrorState {
    s32 errorType;
    s32 errorCode;
} DwcErrorState;

/* SSL client work */
typedef struct SslWork {
    s32 flags;
    union {
        s8 mtx_4[0x28];
        struct {
            u8 mtx[0x18];
            s32 hostName;
            s16 port;
            u8 pad_22_1[0x2];
            u8 addrLen;
            u8 addrFamily;
            u16 netPort;
            u8 hostAddr[1];
        };
        struct {
            u8 pad_4_2[0x1C];
            u16 port_u16;
        };
    };
    s32 sock;
    u8 pad_30[0x800];
    s32 certName;
    u8 pad_834[0xC];
    void *authCallback;
    void *rootCaList;
    s32 rootCaCount;
    u8 pad_84C[0x78];
    s32 unk_8C4;
    u8 pad_8C8[0x58];
    union {
        u8 thread[0xc0];
        struct {
            u8 pad_920_1[0x64];
            s32 unk_984;
        };
    };
    union {
        u8 unk_9E0;
        s8 unk_9E0_s8;
    };
    union {
        s8 prio;
        u8 prio_9E1;
    };
    u8 pad_9E2[0x802];
    u8 stack[0x800];
    void *connectCallback;
    void *sendCallback;
    s32 cbarg;
    s32 recvCallback;
    s32 recvArg;
    s32 *sendData;
    u8 recvBuffer[0x5b4];
} SslWork;

/* online session */
typedef struct SessionState {
    u16 unk_0;
    u8 pad_2[0x2];
    s32 productId;
    struct SessionWork *work;
    s32 authServer;
} SessionState;

/* session heap block */
typedef struct SessionWork {
    u8 pad_0[0xBD4];
    s32 sendBusy;
    void *sendCallback;
} SessionWork;

/* platform singleton */
typedef struct PlatformSingleton {
    s32 refCount;
    void *instance;
    void *vtable;
} PlatformSingleton;

/* holder of the Wi-Fi system vtable */
typedef struct WifiSystemPtr {
    struct WifiSystemVtable *vtable;
} WifiSystemPtr;

/* Wi-Fi system virtual table */
typedef struct WifiSystemVtable {
    u8 pad_0[0x4];
    void *unk_4;
    u8 pad_8[0x10];
    void *unk_18;
    void *unk_1C;
} WifiSystemVtable;

/* shared globals */
extern MatchCommandFlags data_ov123_020e18e8;
extern AcParam *sAcParam;
extern AddressEntryWork *sAddressEntry;
extern ApListWork *sApList;
extern AppTransition sAppTransition;
extern AuthWork *sAuthWork;
extern ButtonBarWork *sButtonBar;
extern ButtonBarPos sButtonBarBasePos;
extern ConnListWork *sConnList;
extern CpsConfig sCpsConfig;
extern RandContext sCpsRandContext;
extern DialogWork *sDialog;
extern DwcErrorState sDwcError;
extern FontWork *sFont;
extern InputState *sInput;
extern KeyboardWork *sKeyboard;
extern KeypadWork *sKeypad;
extern MbpState *sMbpState;
extern MoveWork *sMoveWork;
extern NetCheckWork *sNetCheckWork;
extern PlatformSingleton sPlatform;
extern ScrollBarWork *sScrollBar;
extern ServerWork *sServer;
extern SettingsWork *sSettings;
extern SslWork *sSsl;
extern TextEntryWork *sTextEntry;
extern St_ov123_020e4708 *sWhWork;
extern InetControl *stConnCtrl;
extern DwcControl *stpDwcCnt;
extern FriendControl *stpFriendCnt;
extern LoginContext *stpLoginCnt;
extern WcmCpsifWork wcmCpsifWork;
extern WcmWork *wcmWork2;
extern RequestPacket *sRequestPacket;
extern SessionState sSession;
extern StepBannerPiecePos sStepBannerPosTable[];

#endif
