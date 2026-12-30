/* compiler: 1.2/sp2p3 */
extern unsigned char sRssiSampleCount;
extern unsigned char sRssiHistory[];
void WCMi_ShelterRssi(int a) {
    unsigned char v;
    unsigned char c;
    if (a & 2) {
        v = a >> 2;
    } else {
        v = (a >> 2) + 0x19;
    }
    c                    = sRssiSampleCount;
    sRssiHistory[c % 16] = v;
    if (c < 16) {
        sRssiSampleCount = c + 1;
    } else {
        sRssiSampleCount = (c + 1) % 16 + 16;
    }
}
