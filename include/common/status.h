#pragma once
enum class StatusEnum { COMPLETE, PARSING, BUFFER_OVERFLOW, INVALID_PAYLOAD, INVALID_OBJECT, NEED_MORE_DATA, CORRUPTED_PAYLOAD, INVALID_MESSAGE_TYPE };

class Status {
  StatusEnum status_ = StatusEnum::PARSING;
  char* nextStart_ = nullptr;
public:
  inline const char* getInfo() const {
    switch(status_){
      case StatusEnum::COMPLETE: return "Completed successfully";
      case StatusEnum::BUFFER_OVERFLOW: return "Buffer overflow";
      case StatusEnum::INVALID_OBJECT: return "Invalid object";
      case StatusEnum::INVALID_PAYLOAD: return "Invalid payload";
      case StatusEnum::NEED_MORE_DATA: return "Need more data";
      case StatusEnum::CORRUPTED_PAYLOAD: return "Corrupted payload";
      case StatusEnum::INVALID_MESSAGE_TYPE: return "Invalid message type payload";
      default: return "Parsing";
    }
  }
  inline StatusEnum getStatus() const { return status_; }
  inline void updateStatus(StatusEnum s) { status_ = s; }
  inline char* getNextStart() const { return nextStart_; }
  inline void updateNextStart(char* s) { nextStart_ = s; }
  inline char* reset(){ status_ = StatusEnum::PARSING; return nextStart_; }
};


