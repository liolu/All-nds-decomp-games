/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov042_021fe740 -> func_ov042_021fdb64 */
/* func_ov042_021fe740: this-adjusting thunk (this -= 4) of the override func_ov042_021fdb64 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov042_021fdb64(void);

struct ThunkB0_ov042_021fe740 {
    virtual void Base0Key();
};
struct ThunkB1_ov042_021fe740 {
    virtual void Target();
};
struct Thunk_ov042_021fe740 : ThunkB0_ov042_021fe740, ThunkB1_ov042_021fe740 {
    virtual void Key();
    void Target();
};

void Thunk_ov042_021fe740::Key() {}
