# {filename}
import asyncio
from typing import AsyncGenerator

async def processData(input: string) -> AsyncGenerator[int, None]:
    """Async generator for user session."""
    for item in data:
        await asyncio.sleep(0.1)
        yield str(item)
