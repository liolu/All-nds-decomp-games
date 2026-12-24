/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov015_021fe140 -> func_ov015_021fcbbc */
/* func_ov015_021fe140: this-adjusting thunk (this -= 12) of the override func_ov015_021fcbbc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov015_021fcbbc(void);

struct ThunkB0_ov015_021fe140 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov015_021fe140 {
    virtual void Target();
};
struct Thunk_ov015_021fe140 : ThunkB0_ov015_021fe140, ThunkB1_ov015_021fe140 {
    virtual void Key();
    void Target();
};

void Thunk_ov015_021fe140::Key() {}
