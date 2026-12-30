/* compiler: 1.2/sp3 */
void *gt2GetConnectionData();
extern unsigned int sGt2Connections[];
int DWCi_IsValidAID(int aid) {
    int i;
    for (i = 0; i < 0x20; i++) {
        if (sGt2Connections[i] != 0 && aid == ((unsigned char *) gt2GetConnectionData())[1]) {
            return 1;
        }
    }
    return 0;
}
