/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    u16 pal;
    u16 vram;
    u16 vramOn : 1;
    u16 palOn : 1;
    u16 rest : 14;
    u8 pad[0x12];
} WIcon;
typedef struct {
    u8 pad[0x474];
    WIcon icons[1];
} WMgr;
extern WMgr *data_ov000_02051548;
void ResetObjPalMapX(int pal, int n, int i);

void ReleaseWirelessIconPal(int i) {
    if (data_ov000_02051548->icons[i].palOn) {
        ResetObjPalMapX(data_ov000_02051548->icons[i].pal, 1, i);
        data_ov000_02051548->icons[i].pal   = 0;
        data_ov000_02051548->icons[i].palOn = 0;
    }
}
