typedef struct VT {
    unsigned char pad[0x14];
    void (*fn)(void *, void *);
} VT;
extern void *sWifiSystem;
void WifiSetupSystem_GetPlayerName(void *outName) {
    unsigned int profile;
    VT *vtable;
    profile = (unsigned int) sWifiSystem + 0x530;
    profile += 0x7000;
    vtable = *(VT **) profile;
    vtable->fn(outName, (void *) profile);
}
