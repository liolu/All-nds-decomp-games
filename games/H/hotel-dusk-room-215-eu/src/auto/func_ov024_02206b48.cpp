/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov024_02206b48 -> func_ov024_02200108 */
/* func_ov024_02206b48: this-adjusting thunk (this -= 12) of the override func_ov024_02200108 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov024_02200108(void);

struct ThunkB0_ov024_02206b48 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov024_02206b48 {
    virtual void Target();
};
struct Thunk_ov024_02206b48 : ThunkB0_ov024_02206b48, ThunkB1_ov024_02206b48 {
    virtual void Key();
    void Target();
};

void Thunk_ov024_02206b48::Key() {}
