/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov015_021fec88 -> func_ov015_021fec08 */
/* func_ov015_021fec88: this-adjusting thunk (this -= 680) of the override func_ov015_021fec08 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov015_021fec08(void);

struct ThunkB0_ov015_021fec88 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov015_021fec88 {
    virtual void Target();
};
struct Thunk_ov015_021fec88 : ThunkB0_ov015_021fec88, ThunkB1_ov015_021fec88 {
    virtual void Key();
    void Target();
};

void Thunk_ov015_021fec88::Key() {}
