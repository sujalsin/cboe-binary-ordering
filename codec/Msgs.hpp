#pragma once
#include <array>
#include <vector>
#include <unordered_map>
#include <cstdint>
#include <cstring>

enum StringLengthsEnum : size_t {SESSIONSUBID = 4,USERNAME = 4,PASSWORD = 10,CROSSID = 20,CLORDID = 20,GIVEUPFIRMID = 4,SYMBOL = 8,TARGETPARTYID = 4,PREVENTMATCH = 3,ACCOUNT = 16,CMTANUMBER = 4,CLEARINGACCOUNT = 4,ROUTINGFIRMID = 4,CLEARINGOPTIONALDATA = 16,};
enum MessagesEnum : uint8_t {LOGINREQUEST = 55,LOGINRESPONSE = 36,NEWORDERCROSS = 65};enum ParamGroupTypesEnum : uint8_t {RETURNBITFIELDS = 129,UNITSEQUENCES = 128};enum StartOfMessageEnum : uint16_t {STARTOFMESSAGE = 47802};enum MatchingUnitEnum : uint8_t {MATCHINGUNIT = 0};enum SequenceNumberEnum : uint32_t {SEQUENCENUMBER = 0};enum class NewOrderCrossBitfieldIdx : uint8_t {SYMBOL = 0,MATURITYDATE = 0,STRIKEPRICE = 0,PUTORCALL = 0,EXECINST = 0,ATTRIBUTEDQUOTE = 0,TARGETPARTYID = 0,PREVENTMATCH = 0,AUTOMATCH = 1,AUTOMATCHPRICE = 1,LASTPRIORITY = 1,ACCOUNT = 1,CMTANUMBER = 1,CLEARINGACCOUNT = 1,ROUTINGFIRMID = 1,CLEARINGOPTIONALDATA = 1,};
enum class NewOrderCrossBitIdx : uint8_t {SYMBOL = 0,MATURITYDATE = 1,STRIKEPRICE = 2,PUTORCALL = 3,EXECINST = 4,ATTRIBUTEDQUOTE = 5,TARGETPARTYID = 6,PREVENTMATCH = 7,AUTOMATCH = 0,AUTOMATCHPRICE = 1,LASTPRIORITY = 2,ACCOUNT = 3,CMTANUMBER = 4,CLEARINGACCOUNT = 5,ROUTINGFIRMID = 6,CLEARINGOPTIONALDATA = 7,};class GroupNumberOfNewOrderCrossBitfields {
  uint8_t newOrderCrossBitfield_;
public:
  GroupNumberOfNewOrderCrossBitfields() = default;GroupNumberOfNewOrderCrossBitfields(uint8_t newOrderCrossBitfield) : newOrderCrossBitfield_(newOrderCrossBitfield) {}
  inline const uint8_t& getNewOrderCrossBitfield() const noexcept { return newOrderCrossBitfield_; }
  inline uint8_t& getNewOrderCrossBitfieldRef() noexcept { return newOrderCrossBitfield_; }
  inline void setNewOrderCrossBitfield(uint8_t v) noexcept { newOrderCrossBitfield_ = v; }
};class GroupRepeatingGroupsOfNewOrderCross {
  public: enum class SideEnum : char {BUY = '1',SELL = '2',UNKNOWN = '0',}; private: SideEnum side_;uint32_t allocQty_;std::array<char, StringLengthsEnum::CLORDID> clOrdID_;public: enum class CapacityEnum : char {UNKNOWN = 'Z',CUSTOMER = 'C',MARKET_MAKER = 'M',FIRM = 'F',PROFESSIONAL_CUSTOMER = 'U',AWAY_MARKET_MAKER = 'N',BROKER_DEALER = 'B',JOINT_BACK_OFFICE = 'J',}; private: CapacityEnum capacity_;public: enum class OpenCloseEnum : char {UNKNOWN = 'Z',OPEN = 'O',CLOSE = 'C',NONE = 'N',}; private: OpenCloseEnum openClose_;std::array<char, StringLengthsEnum::GIVEUPFIRMID> giveUpFirmID_;std::array<char, StringLengthsEnum::ACCOUNT> account_;std::array<char, StringLengthsEnum::CMTANUMBER> cMTANumber_;std::array<char, StringLengthsEnum::CLEARINGACCOUNT> clearingAccount_;std::array<char, StringLengthsEnum::CLEARINGOPTIONALDATA> clearingOptionalData_;
public:
  GroupRepeatingGroupsOfNewOrderCross() = default;GroupRepeatingGroupsOfNewOrderCross(SideEnum side, uint32_t allocQty, const char* clOrdID, CapacityEnum capacity, OpenCloseEnum openClose, const char* giveUpFirmID, const char* account, const char* cMTANumber, const char* clearingAccount, const char* clearingOptionalData) : side_(side), allocQty_(allocQty), clOrdID_(), capacity_(capacity), openClose_(openClose), giveUpFirmID_(), account_(), cMTANumber_(), clearingAccount_(), clearingOptionalData_() {}
  inline const SideEnum& getSide() const noexcept { return side_; }
  inline SideEnum& getSideRef() noexcept { return side_; }
  inline void setSide(SideEnum v) noexcept { side_ = v; }inline const uint32_t& getAllocQty() const noexcept { return allocQty_; }
  inline uint32_t& getAllocQtyRef() noexcept { return allocQty_; }
  inline void setAllocQty(uint32_t v) noexcept { allocQty_ = v; }inline const std::array<char, StringLengthsEnum::CLORDID>& getClOrdID() const noexcept { return clOrdID_; }
  inline std::array<char, StringLengthsEnum::CLORDID>& getClOrdIDRef() noexcept { return clOrdID_; }
  inline void setClOrdID(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::CLORDID, std::strlen(s)); std::memcpy(clOrdID_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::CLORDID;++i) clOrdID_[i]=0; }inline const CapacityEnum& getCapacity() const noexcept { return capacity_; }
  inline CapacityEnum& getCapacityRef() noexcept { return capacity_; }
  inline void setCapacity(CapacityEnum v) noexcept { capacity_ = v; }inline const OpenCloseEnum& getOpenClose() const noexcept { return openClose_; }
  inline OpenCloseEnum& getOpenCloseRef() noexcept { return openClose_; }
  inline void setOpenClose(OpenCloseEnum v) noexcept { openClose_ = v; }inline const std::array<char, StringLengthsEnum::GIVEUPFIRMID>& getGiveUpFirmID() const noexcept { return giveUpFirmID_; }
  inline std::array<char, StringLengthsEnum::GIVEUPFIRMID>& getGiveUpFirmIDRef() noexcept { return giveUpFirmID_; }
  inline void setGiveUpFirmID(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::GIVEUPFIRMID, std::strlen(s)); std::memcpy(giveUpFirmID_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::GIVEUPFIRMID;++i) giveUpFirmID_[i]=0; }inline const std::array<char, StringLengthsEnum::ACCOUNT>& getAccount() const noexcept { return account_; }
  inline std::array<char, StringLengthsEnum::ACCOUNT>& getAccountRef() noexcept { return account_; }
  inline void setAccount(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::ACCOUNT, std::strlen(s)); std::memcpy(account_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::ACCOUNT;++i) account_[i]=0; }inline const std::array<char, StringLengthsEnum::CMTANUMBER>& getCMTANumber() const noexcept { return cMTANumber_; }
  inline std::array<char, StringLengthsEnum::CMTANUMBER>& getCMTANumberRef() noexcept { return cMTANumber_; }
  inline void setCMTANumber(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::CMTANUMBER, std::strlen(s)); std::memcpy(cMTANumber_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::CMTANUMBER;++i) cMTANumber_[i]=0; }inline const std::array<char, StringLengthsEnum::CLEARINGACCOUNT>& getClearingAccount() const noexcept { return clearingAccount_; }
  inline std::array<char, StringLengthsEnum::CLEARINGACCOUNT>& getClearingAccountRef() noexcept { return clearingAccount_; }
  inline void setClearingAccount(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::CLEARINGACCOUNT, std::strlen(s)); std::memcpy(clearingAccount_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::CLEARINGACCOUNT;++i) clearingAccount_[i]=0; }inline const std::array<char, StringLengthsEnum::CLEARINGOPTIONALDATA>& getClearingOptionalData() const noexcept { return clearingOptionalData_; }
  inline std::array<char, StringLengthsEnum::CLEARINGOPTIONALDATA>& getClearingOptionalDataRef() noexcept { return clearingOptionalData_; }
  inline void setClearingOptionalData(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::CLEARINGOPTIONALDATA, std::strlen(s)); std::memcpy(clearingOptionalData_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::CLEARINGOPTIONALDATA;++i) clearingOptionalData_[i]=0; }
};class GroupNumberOfUnits {
  uint8_t unitNumber_;uint32_t unitSequence_;
public:
  GroupNumberOfUnits() = default;GroupNumberOfUnits(uint8_t unitNumber, uint32_t unitSequence) : unitNumber_(unitNumber), unitSequence_(unitSequence) {}
  inline const uint8_t& getUnitNumber() const noexcept { return unitNumber_; }
  inline uint8_t& getUnitNumberRef() noexcept { return unitNumber_; }
  inline void setUnitNumber(uint8_t v) noexcept { unitNumber_ = v; }inline const uint32_t& getUnitSequence() const noexcept { return unitSequence_; }
  inline uint32_t& getUnitSequenceRef() noexcept { return unitSequence_; }
  inline void setUnitSequence(uint32_t v) noexcept { unitSequence_ = v; }
};class GroupUnitSequences {
  uint16_t paramGroupLength_;uint8_t paramGroupType_ = ParamGroupTypesEnum::UNITSEQUENCES;public: enum class NoUnspecifiedUnitReplayEnum : uint8_t {TRUE = 1,FALSE = 0,UNKNOWN = 2,}; private: NoUnspecifiedUnitReplayEnum noUnspecifiedUnitReplay_;uint8_t numberOfUnits_;std::vector<GroupNumberOfUnits> groupNumberOfUnitsList_;
public:
  GroupUnitSequences() = default;GroupUnitSequences(uint16_t paramGroupLength, uint8_t paramGroupType, NoUnspecifiedUnitReplayEnum noUnspecifiedUnitReplay) : paramGroupLength_(paramGroupLength), paramGroupType_(paramGroupType), noUnspecifiedUnitReplay_(noUnspecifiedUnitReplay), numberOfUnits_(0) {}
  inline const uint16_t& getParamGroupLength() const noexcept { return paramGroupLength_; }
  inline uint16_t& getParamGroupLengthRef() noexcept { return paramGroupLength_; }
  inline void setParamGroupLength(uint16_t v) noexcept { paramGroupLength_ = v; }inline const uint8_t& getParamGroupType() const noexcept { return paramGroupType_; }
  inline uint8_t& getParamGroupTypeRef() noexcept { return paramGroupType_; }
  inline void setParamGroupType(uint8_t v) noexcept { paramGroupType_ = v; }inline const NoUnspecifiedUnitReplayEnum& getNoUnspecifiedUnitReplay() const noexcept { return noUnspecifiedUnitReplay_; }
  inline NoUnspecifiedUnitReplayEnum& getNoUnspecifiedUnitReplayRef() noexcept { return noUnspecifiedUnitReplay_; }
  inline void setNoUnspecifiedUnitReplay(NoUnspecifiedUnitReplayEnum v) noexcept { noUnspecifiedUnitReplay_ = v; }inline const uint8_t& getNumberOfUnits() const noexcept { return numberOfUnits_; }
  inline uint8_t getNumberOfUnitsCopy() const noexcept { return numberOfUnits_; }inline const std::vector<GroupNumberOfUnits>& getGroupNumberOfUnits() const noexcept { return groupNumberOfUnitsList_; }
  inline std::vector<GroupNumberOfUnits>& getGroupNumberOfUnitsRef() noexcept { return groupNumberOfUnitsList_; }
  inline void setGroupNumberOfUnits(GroupNumberOfUnits&& item) noexcept { groupNumberOfUnitsList_.emplace_back(item); ++numberOfUnits_; }
};class GroupNumberOfReturnBitfields {
  uint8_t returnBitfield_;
public:
  GroupNumberOfReturnBitfields() = default;GroupNumberOfReturnBitfields(uint8_t returnBitfield) : returnBitfield_(returnBitfield) {}
  inline const uint8_t& getReturnBitfield() const noexcept { return returnBitfield_; }
  inline uint8_t& getReturnBitfieldRef() noexcept { return returnBitfield_; }
  inline void setReturnBitfield(uint8_t v) noexcept { returnBitfield_ = v; }
};class GroupReturnBitfields {
  uint16_t paramGroupLength_;uint8_t paramGroupType_ = ParamGroupTypesEnum::RETURNBITFIELDS;uint8_t messageType_;uint8_t numberOfReturnBitfields_;std::vector<GroupNumberOfReturnBitfields> groupNumberOfReturnBitfieldsList_;
public:
  GroupReturnBitfields() = default;GroupReturnBitfields(uint16_t paramGroupLength, uint8_t paramGroupType, uint8_t messageType) : paramGroupLength_(paramGroupLength), paramGroupType_(paramGroupType), messageType_(messageType), numberOfReturnBitfields_(0) {}
  inline const uint16_t& getParamGroupLength() const noexcept { return paramGroupLength_; }
  inline uint16_t& getParamGroupLengthRef() noexcept { return paramGroupLength_; }
  inline void setParamGroupLength(uint16_t v) noexcept { paramGroupLength_ = v; }inline const uint8_t& getParamGroupType() const noexcept { return paramGroupType_; }
  inline uint8_t& getParamGroupTypeRef() noexcept { return paramGroupType_; }
  inline void setParamGroupType(uint8_t v) noexcept { paramGroupType_ = v; }inline const uint8_t& getMessageType() const noexcept { return messageType_; }
  inline uint8_t& getMessageTypeRef() noexcept { return messageType_; }
  inline void setMessageType(uint8_t v) noexcept { messageType_ = v; }inline const uint8_t& getNumberOfReturnBitfields() const noexcept { return numberOfReturnBitfields_; }
  inline uint8_t getNumberOfReturnBitfieldsCopy() const noexcept { return numberOfReturnBitfields_; }inline const std::vector<GroupNumberOfReturnBitfields>& getGroupNumberOfReturnBitfields() const noexcept { return groupNumberOfReturnBitfieldsList_; }
  inline std::vector<GroupNumberOfReturnBitfields>& getGroupNumberOfReturnBitfieldsRef() noexcept { return groupNumberOfReturnBitfieldsList_; }
  inline void setGroupNumberOfReturnBitfields(GroupNumberOfReturnBitfields&& item) noexcept { groupNumberOfReturnBitfieldsList_.emplace_back(item); ++numberOfReturnBitfields_; }
};

inline const std::unordered_map<char, GroupRepeatingGroupsOfNewOrderCross::SideEnum> sideEnumOptions = {{ '1', GroupRepeatingGroupsOfNewOrderCross::SideEnum::BUY },{ '2', GroupRepeatingGroupsOfNewOrderCross::SideEnum::SELL },{ '0', GroupRepeatingGroupsOfNewOrderCross::SideEnum::UNKNOWN },};inline const std::unordered_map<char, GroupRepeatingGroupsOfNewOrderCross::CapacityEnum> capacityEnumOptions = {{ 'Z', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::UNKNOWN },{ 'C', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::CUSTOMER },{ 'M', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::MARKET_MAKER },{ 'F', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::FIRM },{ 'U', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::PROFESSIONAL_CUSTOMER },{ 'N', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::AWAY_MARKET_MAKER },{ 'B', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::BROKER_DEALER },{ 'J', GroupRepeatingGroupsOfNewOrderCross::CapacityEnum::JOINT_BACK_OFFICE },};inline const std::unordered_map<char, GroupRepeatingGroupsOfNewOrderCross::OpenCloseEnum> openCloseEnumOptions = {{ 'Z', GroupRepeatingGroupsOfNewOrderCross::OpenCloseEnum::UNKNOWN },{ 'O', GroupRepeatingGroupsOfNewOrderCross::OpenCloseEnum::OPEN },{ 'C', GroupRepeatingGroupsOfNewOrderCross::OpenCloseEnum::CLOSE },{ 'N', GroupRepeatingGroupsOfNewOrderCross::OpenCloseEnum::NONE },};inline const std::unordered_map<uint8_t, GroupUnitSequences::NoUnspecifiedUnitReplayEnum> noUnspecifiedUnitReplayEnumOptions = {{ 1, GroupUnitSequences::NoUnspecifiedUnitReplayEnum::TRUE },{ 0, GroupUnitSequences::NoUnspecifiedUnitReplayEnum::FALSE },{ 2, GroupUnitSequences::NoUnspecifiedUnitReplayEnum::UNKNOWN },};class LoginRequest {
  uint16_t startOfMessage_ = StartOfMessageEnum::STARTOFMESSAGE;uint16_t messageLength_;uint8_t messageType_ = MessagesEnum::LOGINREQUEST;uint8_t matchingUnit_ = MatchingUnitEnum::MATCHINGUNIT;uint32_t sequenceNumber_ = SequenceNumberEnum::SEQUENCENUMBER;std::array<char, StringLengthsEnum::SESSIONSUBID> sessionSubID_;std::array<char, StringLengthsEnum::USERNAME> username_;std::array<char, StringLengthsEnum::PASSWORD> password_;uint8_t numberOfParamGroups_;std::vector<GroupUnitSequences> groupUnitSequencesList_;std::vector<GroupReturnBitfields> groupReturnBitfieldsList_;
public:
  LoginRequest() = default;LoginRequest(uint16_t startOfMessage, uint16_t messageLength, uint8_t messageType, uint8_t matchingUnit, uint32_t sequenceNumber, const char* sessionSubID, const char* username, const char* password) : startOfMessage_(startOfMessage), messageLength_(messageLength), messageType_(messageType), matchingUnit_(matchingUnit), sequenceNumber_(sequenceNumber), sessionSubID_(), username_(), password_(), numberOfParamGroups_(0) {}
  inline const uint16_t& getStartOfMessage() const noexcept { return startOfMessage_; }
  inline uint16_t& getStartOfMessageRef() noexcept { return startOfMessage_; }
  inline void setStartOfMessage(uint16_t v) noexcept { startOfMessage_ = v; }inline const uint16_t& getMessageLength() const noexcept { return messageLength_; }
  inline uint16_t& getMessageLengthRef() noexcept { return messageLength_; }
  inline void setMessageLength(uint16_t v) noexcept { messageLength_ = v; }inline const uint8_t& getMessageType() const noexcept { return messageType_; }
  inline uint8_t& getMessageTypeRef() noexcept { return messageType_; }
  inline void setMessageType(uint8_t v) noexcept { messageType_ = v; }inline const uint8_t& getMatchingUnit() const noexcept { return matchingUnit_; }
  inline uint8_t& getMatchingUnitRef() noexcept { return matchingUnit_; }
  inline void setMatchingUnit(uint8_t v) noexcept { matchingUnit_ = v; }inline const uint32_t& getSequenceNumber() const noexcept { return sequenceNumber_; }
  inline uint32_t& getSequenceNumberRef() noexcept { return sequenceNumber_; }
  inline void setSequenceNumber(uint32_t v) noexcept { sequenceNumber_ = v; }inline const std::array<char, StringLengthsEnum::SESSIONSUBID>& getSessionSubID() const noexcept { return sessionSubID_; }
  inline std::array<char, StringLengthsEnum::SESSIONSUBID>& getSessionSubIDRef() noexcept { return sessionSubID_; }
  inline void setSessionSubID(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::SESSIONSUBID, std::strlen(s)); std::memcpy(sessionSubID_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::SESSIONSUBID;++i) sessionSubID_[i]=0; }inline const std::array<char, StringLengthsEnum::USERNAME>& getUsername() const noexcept { return username_; }
  inline std::array<char, StringLengthsEnum::USERNAME>& getUsernameRef() noexcept { return username_; }
  inline void setUsername(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::USERNAME, std::strlen(s)); std::memcpy(username_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::USERNAME;++i) username_[i]=0; }inline const std::array<char, StringLengthsEnum::PASSWORD>& getPassword() const noexcept { return password_; }
  inline std::array<char, StringLengthsEnum::PASSWORD>& getPasswordRef() noexcept { return password_; }
  inline void setPassword(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::PASSWORD, std::strlen(s)); std::memcpy(password_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::PASSWORD;++i) password_[i]=0; }inline const uint8_t& getNumberOfParamGroups() const noexcept { return numberOfParamGroups_; }
  inline uint8_t getNumberOfParamGroupsCopy() const noexcept { return numberOfParamGroups_; }inline const std::vector<GroupUnitSequences>& getGroupUnitSequences() const noexcept { return groupUnitSequencesList_; }
  inline std::vector<GroupUnitSequences>& getGroupUnitSequencesRef() noexcept { return groupUnitSequencesList_; }
  inline void setGroupUnitSequences(GroupUnitSequences&& item) noexcept { groupUnitSequencesList_.emplace_back(item); ++numberOfParamGroups_; }inline const std::vector<GroupReturnBitfields>& getGroupReturnBitfields() const noexcept { return groupReturnBitfieldsList_; }
  inline std::vector<GroupReturnBitfields>& getGroupReturnBitfieldsRef() noexcept { return groupReturnBitfieldsList_; }
  inline void setGroupReturnBitfields(GroupReturnBitfields&& item) noexcept { groupReturnBitfieldsList_.emplace_back(item); ++numberOfParamGroups_; }
};
\nclass NewOrderCross {
  uint16_t startOfMessage_ = StartOfMessageEnum::STARTOFMESSAGE;uint16_t messageLength_;uint8_t messageType_ = MessagesEnum::NEWORDERCROSS;uint8_t matchingUnit_ = MatchingUnitEnum::MATCHINGUNIT;uint32_t sequenceNumber_;std::array<char, StringLengthsEnum::CROSSID> crossID_;public: enum class CrossTypeEnum : char {UNKNOWN = '0',AIM = '1',QCC = '2',SAM = '3',PCC = '4',}; private: CrossTypeEnum crossType_;public: enum class CrossPrioritizationEnum : char {BUY = '1',SELL = '2',UNKNOWN = '0',}; private: CrossPrioritizationEnum crossPrioritization_;uint64_t price_;uint32_t orderQty_;uint8_t numberOfNewOrderCrossBitfields_;std::vector<GroupNumberOfNewOrderCrossBitfields> groupNumberOfNewOrderCrossBitfieldsList_;uint16_t groupCnt_;std::vector<GroupRepeatingGroupsOfNewOrderCross> groupRepeatingGroupsOfNewOrderCrossList_;std::array<char, StringLengthsEnum::SYMBOL> symbol_;uint32_t maturityDate_;uint64_t strikePrice_;char putOrCall_;char execInst_;char attributedQuote_;std::array<char, StringLengthsEnum::TARGETPARTYID> targetPartyID_;std::array<char, StringLengthsEnum::PREVENTMATCH> preventMatch_;char autoMatch_;uint64_t autoMatchPrice_;char lastPriority_;std::array<char, StringLengthsEnum::ROUTINGFIRMID> routingFirmID_;
public:
  NewOrderCross() = default;NewOrderCross(uint16_t startOfMessage, uint16_t messageLength, uint8_t messageType, uint8_t matchingUnit, uint32_t sequenceNumber, const char* crossID, CrossTypeEnum crossType, CrossPrioritizationEnum crossPrioritization, uint64_t price, uint32_t orderQty, const char* symbol, uint32_t maturityDate, uint64_t strikePrice, char putOrCall, char execInst, char attributedQuote, const char* targetPartyID, const char* preventMatch, char autoMatch, uint64_t autoMatchPrice, char lastPriority, const char* routingFirmID) : startOfMessage_(startOfMessage), messageLength_(messageLength), messageType_(messageType), matchingUnit_(matchingUnit), sequenceNumber_(sequenceNumber), crossID_(), crossType_(crossType), crossPrioritization_(crossPrioritization), price_(price), orderQty_(orderQty), numberOfNewOrderCrossBitfields_(0), groupCnt_(0), symbol_(), maturityDate_(maturityDate), strikePrice_(strikePrice), putOrCall_(putOrCall), execInst_(execInst), attributedQuote_(attributedQuote), targetPartyID_(), preventMatch_(), autoMatch_(autoMatch), autoMatchPrice_(autoMatchPrice), lastPriority_(lastPriority), routingFirmID_() {}
  inline const uint16_t& getStartOfMessage() const noexcept { return startOfMessage_; }
  inline uint16_t& getStartOfMessageRef() noexcept { return startOfMessage_; }
  inline void setStartOfMessage(uint16_t v) noexcept { startOfMessage_ = v; }inline const uint16_t& getMessageLength() const noexcept { return messageLength_; }
  inline uint16_t& getMessageLengthRef() noexcept { return messageLength_; }
  inline void setMessageLength(uint16_t v) noexcept { messageLength_ = v; }inline const uint8_t& getMessageType() const noexcept { return messageType_; }
  inline uint8_t& getMessageTypeRef() noexcept { return messageType_; }
  inline void setMessageType(uint8_t v) noexcept { messageType_ = v; }inline const uint8_t& getMatchingUnit() const noexcept { return matchingUnit_; }
  inline uint8_t& getMatchingUnitRef() noexcept { return matchingUnit_; }
  inline void setMatchingUnit(uint8_t v) noexcept { matchingUnit_ = v; }inline const uint32_t& getSequenceNumber() const noexcept { return sequenceNumber_; }
  inline uint32_t& getSequenceNumberRef() noexcept { return sequenceNumber_; }
  inline void setSequenceNumber(uint32_t v) noexcept { sequenceNumber_ = v; }inline const std::array<char, StringLengthsEnum::CROSSID>& getCrossID() const noexcept { return crossID_; }
  inline std::array<char, StringLengthsEnum::CROSSID>& getCrossIDRef() noexcept { return crossID_; }
  inline void setCrossID(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::CROSSID, std::strlen(s)); std::memcpy(crossID_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::CROSSID;++i) crossID_[i]=0; }inline const CrossTypeEnum& getCrossType() const noexcept { return crossType_; }
  inline CrossTypeEnum& getCrossTypeRef() noexcept { return crossType_; }
  inline void setCrossType(CrossTypeEnum v) noexcept { crossType_ = v; }inline const CrossPrioritizationEnum& getCrossPrioritization() const noexcept { return crossPrioritization_; }
  inline CrossPrioritizationEnum& getCrossPrioritizationRef() noexcept { return crossPrioritization_; }
  inline void setCrossPrioritization(CrossPrioritizationEnum v) noexcept { crossPrioritization_ = v; }inline const uint64_t& getPrice() const noexcept { return price_; }
  inline uint64_t& getPriceRef() noexcept { return price_; }
  inline void setPrice(uint64_t v) noexcept { price_ = v; }inline const uint32_t& getOrderQty() const noexcept { return orderQty_; }
  inline uint32_t& getOrderQtyRef() noexcept { return orderQty_; }
  inline void setOrderQty(uint32_t v) noexcept { orderQty_ = v; }inline const uint8_t& getNumberOfNewOrderCrossBitfields() const noexcept { return numberOfNewOrderCrossBitfields_; }
  inline uint8_t getNumberOfNewOrderCrossBitfieldsCopy() const noexcept { return numberOfNewOrderCrossBitfields_; }inline const std::vector<GroupNumberOfNewOrderCrossBitfields>& getGroupNumberOfNewOrderCrossBitfields() const noexcept { return groupNumberOfNewOrderCrossBitfieldsList_; }
  inline std::vector<GroupNumberOfNewOrderCrossBitfields>& getGroupNumberOfNewOrderCrossBitfieldsRef() noexcept { return groupNumberOfNewOrderCrossBitfieldsList_; }
  inline void setGroupNumberOfNewOrderCrossBitfields(GroupNumberOfNewOrderCrossBitfields&& item) noexcept { groupNumberOfNewOrderCrossBitfieldsList_.emplace_back(item); ++numberOfNewOrderCrossBitfields_; }inline const uint16_t& getGroupCnt() const noexcept { return groupCnt_; }
  inline uint16_t getGroupCntCopy() const noexcept { return groupCnt_; }inline const std::vector<GroupRepeatingGroupsOfNewOrderCross>& getGroupRepeatingGroupsOfNewOrderCross() const noexcept { return groupRepeatingGroupsOfNewOrderCrossList_; }
  inline std::vector<GroupRepeatingGroupsOfNewOrderCross>& getGroupRepeatingGroupsOfNewOrderCrossRef() noexcept { return groupRepeatingGroupsOfNewOrderCrossList_; }
  inline void setGroupRepeatingGroupsOfNewOrderCross(GroupRepeatingGroupsOfNewOrderCross&& item) noexcept { groupRepeatingGroupsOfNewOrderCrossList_.emplace_back(item); ++groupCnt_; }inline const std::array<char, StringLengthsEnum::SYMBOL>& getSymbol() const noexcept { return symbol_; }
  inline std::array<char, StringLengthsEnum::SYMBOL>& getSymbolRef() noexcept { return symbol_; }
  inline void setSymbol(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::SYMBOL, std::strlen(s)); std::memcpy(symbol_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::SYMBOL;++i) symbol_[i]=0; }inline const uint32_t& getMaturityDate() const noexcept { return maturityDate_; }
  inline uint32_t& getMaturityDateRef() noexcept { return maturityDate_; }
  inline void setMaturityDate(uint32_t v) noexcept { maturityDate_ = v; }inline const uint64_t& getStrikePrice() const noexcept { return strikePrice_; }
  inline uint64_t& getStrikePriceRef() noexcept { return strikePrice_; }
  inline void setStrikePrice(uint64_t v) noexcept { strikePrice_ = v; }inline const char& getPutOrCall() const noexcept { return putOrCall_; }
  inline char& getPutOrCallRef() noexcept { return putOrCall_; }
  inline void setPutOrCall(char v) noexcept { putOrCall_ = v; }inline const char& getExecInst() const noexcept { return execInst_; }
  inline char& getExecInstRef() noexcept { return execInst_; }
  inline void setExecInst(char v) noexcept { execInst_ = v; }inline const char& getAttributedQuote() const noexcept { return attributedQuote_; }
  inline char& getAttributedQuoteRef() noexcept { return attributedQuote_; }
  inline void setAttributedQuote(char v) noexcept { attributedQuote_ = v; }inline const std::array<char, StringLengthsEnum::TARGETPARTYID>& getTargetPartyID() const noexcept { return targetPartyID_; }
  inline std::array<char, StringLengthsEnum::TARGETPARTYID>& getTargetPartyIDRef() noexcept { return targetPartyID_; }
  inline void setTargetPartyID(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::TARGETPARTYID, std::strlen(s)); std::memcpy(targetPartyID_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::TARGETPARTYID;++i) targetPartyID_[i]=0; }inline const std::array<char, StringLengthsEnum::PREVENTMATCH>& getPreventMatch() const noexcept { return preventMatch_; }
  inline std::array<char, StringLengthsEnum::PREVENTMATCH>& getPreventMatchRef() noexcept { return preventMatch_; }
  inline void setPreventMatch(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::PREVENTMATCH, std::strlen(s)); std::memcpy(preventMatch_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::PREVENTMATCH;++i) preventMatch_[i]=0; }inline const char& getAutoMatch() const noexcept { return autoMatch_; }
  inline char& getAutoMatchRef() noexcept { return autoMatch_; }
  inline void setAutoMatch(char v) noexcept { autoMatch_ = v; }inline const uint64_t& getAutoMatchPrice() const noexcept { return autoMatchPrice_; }
  inline uint64_t& getAutoMatchPriceRef() noexcept { return autoMatchPrice_; }
  inline void setAutoMatchPrice(uint64_t v) noexcept { autoMatchPrice_ = v; }inline const char& getLastPriority() const noexcept { return lastPriority_; }
  inline char& getLastPriorityRef() noexcept { return lastPriority_; }
  inline void setLastPriority(char v) noexcept { lastPriority_ = v; }inline const std::array<char, StringLengthsEnum::ROUTINGFIRMID>& getRoutingFirmID() const noexcept { return routingFirmID_; }
  inline std::array<char, StringLengthsEnum::ROUTINGFIRMID>& getRoutingFirmIDRef() noexcept { return routingFirmID_; }
  inline void setRoutingFirmID(const char* s) noexcept { size_t n = std::min<size_t>(StringLengthsEnum::ROUTINGFIRMID, std::strlen(s)); std::memcpy(routingFirmID_.data(), s, n); for(size_t i=n;i<StringLengthsEnum::ROUTINGFIRMID;++i) routingFirmID_[i]=0; }
};
\n

inline const std::unordered_map<char, NewOrderCross::CrossTypeEnum> crossTypeEnumOptions = {{ '0', NewOrderCross::CrossTypeEnum::UNKNOWN },{ '1', NewOrderCross::CrossTypeEnum::AIM },{ '2', NewOrderCross::CrossTypeEnum::QCC },{ '3', NewOrderCross::CrossTypeEnum::SAM },{ '4', NewOrderCross::CrossTypeEnum::PCC },};inline const std::unordered_map<char, NewOrderCross::CrossPrioritizationEnum> crossPrioritizationEnumOptions = {{ '1', NewOrderCross::CrossPrioritizationEnum::BUY },{ '2', NewOrderCross::CrossPrioritizationEnum::SELL },{ '0', NewOrderCross::CrossPrioritizationEnum::UNKNOWN },};