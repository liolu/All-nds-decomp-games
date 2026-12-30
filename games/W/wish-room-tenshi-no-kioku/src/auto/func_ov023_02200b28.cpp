/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov023_02200b28 -> func_ov023_021fcc4c */
/* func_ov023_02200b28: this-adjusting thunk (this -= 12) of the override func_ov023_021fcc4c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov023_021fcc4c(void);

struct ThunkB0_ov023_02200b28 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov023_02200b28 {
    virtual void Target();
};
struct Thunk_ov023_02200b28 : ThunkB0_ov023_02200b28, ThunkB1_ov023_02200b28 {
    virtual void Key();
    void Target();
};

void Thunk_ov023_02200b28::Key() {}
