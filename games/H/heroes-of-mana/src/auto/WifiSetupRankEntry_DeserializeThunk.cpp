/* compiler: 2.0/sp1p5 */
/* thunkobj: WifiSetupRankEntry_DeserializeThunk -> WifiSetupRankEntry_Deserialize */
/* WifiSetupRankEntry_DeserializeThunk: this-adjusting thunk (this -= 4) of the override WifiSetupRankEntry_Deserialize in the
   vtable of the second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void WifiSetupRankEntry_Deserialize(void);

struct ThunkB0_ov123_020d0c40 {
    virtual void Base0Key();
};
struct ThunkB1_ov123_020d0c40 {
    virtual void Target();
};
struct Thunk_ov123_020d0c40 : ThunkB0_ov123_020d0c40, ThunkB1_ov123_020d0c40 {
    virtual void Key();
    void Target();
};

void Thunk_ov123_020d0c40::Key() {}
