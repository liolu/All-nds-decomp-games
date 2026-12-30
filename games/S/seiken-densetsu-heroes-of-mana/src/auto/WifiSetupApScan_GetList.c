/* compiler: 1.2/sp3 */
int memcmp(int, char *, int);
extern char kZeroMacAddr;
extern int sApScan;
int WifiSetupApScan_GetList(int *listOut) {
    int count;
    int i;
    int entry;
    count    = 0;
    *listOut = sApScan + 0x1300;
    entry    = *listOut;
    for (i = 0; i < 0x14; i++) {
        if (memcmp(entry + 0x20, &kZeroMacAddr, 6) != 0) {
            count += 1;
        }
        entry += 0x2A;
    }
    return count;
}
