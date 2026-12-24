/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov003_021ff344 -> func_ov003_021fcbf8 */
/* func_ov003_021ff344: this-adjusting thunk (this -= 4) of the override func_ov003_021fcbf8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov003_021fcbf8(void);

struct ThunkB0_ov003_021ff344 {
    virtual void Base0Key();
};
struct ThunkB1_ov003_021ff344 {
    virtual void Target();
};
struct Thunk_ov003_021ff344 : ThunkB0_ov003_021ff344, ThunkB1_ov003_021ff344 {
    virtual void Key();
    void Target();
};

void Thunk_ov003_021ff344::Key() {}
