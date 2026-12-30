/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov015_021fe200 -> func_ov015_021fe174 */
/* func_ov015_021fe200: this-adjusting thunk (this -= 680) of the override func_ov015_021fe174 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov015_021fe174(void);

struct ThunkB0_ov015_021fe200 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov015_021fe200 {
    virtual void Target();
};
struct Thunk_ov015_021fe200 : ThunkB0_ov015_021fe200, ThunkB1_ov015_021fe200 {
    virtual void Key();
    void Target();
};

void Thunk_ov015_021fe200::Key() {}
