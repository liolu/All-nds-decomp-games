/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200fbbc from z148-crazy-machines/src/donor/func_0200fbbc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct WMDataSet {
    u16 aidBitmap;
    u16 receivedBitmap;
    u16 data[254];
} WMDataSet;
typedef struct WMDataSharingInfo {
    WMDataSet ds[4];
    u16 seqNum[4];
    u16 writeIndex;
    u16 sendIndex;
    u16 readIndex;
    u16 aidBitmap;
    u16 dataLength;
    u16 stationNumber;
    u16 dataSetLength;
    u16 port;
    u16 doubleMode;
    u16 currentSeqNum;
    u16 state;
    u16 reserved[1];
} WMDataSharingInfo;
extern u16 *func_020104a8(WMDataSharingInfo *dsInfo, WMDataSet *receiveData, u16 aid);
extern u16 *func_020104fc(WMDataSharingInfo *dsInfo, u32 aidBitmap, u16 *receiveBuf, u32 aid);
u16 *func_020104a8(WMDataSharingInfo *dsInfo, WMDataSet *receiveData, u16 aid) {
    u32 aidBitmap;
    u32 receivedBitmap;
    u32 aidBit = 1u << aid;

    if (dsInfo == 0) {
        return 0;
    }
    if (receiveData == 0) {
        return 0;
    }
    aidBitmap      = receiveData->aidBitmap;
    receivedBitmap = receiveData->receivedBitmap;
    if (!(aidBitmap & aidBit)) {
        return 0;
    }
    if (!(receivedBitmap & aidBit)) {
        return 0;
    }
    return func_020104fc(dsInfo, aidBitmap, receiveData->data, aid);
}
extern u16 *func_020104fc(WMDataSharingInfo *dsInfo, u32 aidBitmap, u16 *receiveBuf, u32 aid);
