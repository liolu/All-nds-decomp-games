int DWC_BACKUPlCheckSsid(unsigned char *ssid) {
    int i;
    for (i = 0; i < 0x20; i++) {
        if (ssid[i] != 0) {
            return 1;
        }
    }
    return 0;
}
