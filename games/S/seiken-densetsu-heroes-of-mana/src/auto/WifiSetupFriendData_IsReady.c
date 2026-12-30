extern char *sServer;
int WifiSetupFriendData_IsReady(void) {
    int v;
    if (sServer == 0) {
        return 0;
    }
    v = *(int *) (sServer + 0xe44);
    if (v == 0) {
        *(int *) (sServer + 0xe44) = 1;
        return 0;
    }
    if (v == 3) {
        return 1;
    }
    return 0;
}
