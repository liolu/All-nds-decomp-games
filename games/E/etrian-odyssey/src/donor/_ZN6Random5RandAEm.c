/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NET_WHPIPE_SetEventCallback from https://github.com/Project-Holon/aletheia src/game/ov014/net_whpipe.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct WhPipeBeacon {
    u16 checksum;
    u16 ggid;
    u8 kind;
    u8 reserved;
    u8 connectedNum;
    u8 status;
    u8 data[0x68];
} WhPipeBeacon;
typedef struct WhPipeEntry {
    u8 header[4];
    u8 bssid[6];
    u8 ssidBlock[0x2C];
    u16 channel;
    u8 gameInfoHeader[0x18];
    WhPipeBeacon beacon;
} WhPipeEntry;
typedef struct WhPipeWork WhPipeWork;
typedef void (*WhPipeTask)(WhPipeWork *work);
typedef void (*WhPipeNotifyFunc)(void *arg, WhPipeEntry *entry, u32 kind, u32 connectedNum);
struct WhPipeWork {
    WhPipeTask task;
    int (*eventCallback)(int a, int b, int c);
    WhPipeEntry entry[16];
    u8 entryTail[0x30];
    WhPipeNotifyFunc notifyFn;
    void *notifyArg;
    u16 entryAge[16];
    void (*onConnected)(void);
    void *userData;
    u16 tgid;
    u16 startTime;
    u16 joinLockFrames;
    WhPipeBeacon beacon;
    u8 targetBssid[6];
    u8 startedFlag;
    u8 padCE5;
    u8 channel;
    u8 shutdownRequest;
    u8 running;
    u8 scanning;
    u8 beaconStatus;
    u8 disconnectDetected;
    u8 watchDisconnect;
    u8 padCED[2];
    u8 entryListChanged;
    u8 beaconRefreshCountdown;
    u8 searchChannelIndex;
    u8 searchTimer;
    u8 timerPaused;
    u8 joinLockHold;
    u8 shutdownCountdown;
    u8 padCF6[2];
};
extern void _ZN6Random5RandAEm(int (*callback)(int a, int b, int c));
extern WhPipeWork *data_020f0fd4;
void _ZN6Random5RandAEm(int (*callback)(int a, int b, int c)) {
    data_020f0fd4->eventCallback = callback;
}
